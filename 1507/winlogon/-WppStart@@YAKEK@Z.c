/*
 * XREFs of ?WppStart@@YAKEK@Z @ 0x140010B60
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ADB0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     WinMain @ 0x140012970 (WinMain.c)
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140038840 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1400387E8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x14003894C (-WppGrowBuf@@YAKPEAPEAXK@Z.c)
 *     sub_1400389C4 @ 0x1400389C4 (sub_1400389C4.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x1400559F8 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 */

__int64 __fastcall WppStart(char a1, unsigned int a2)
{
  PEVENT_TRACE_PROPERTIES v4; // r14
  bool v5; // si
  bool v6; // r15
  unsigned __int32 v7; // edi
  unsigned int v8; // eax
  char v9; // bl
  __int64 v10; // rax
  ULONG64 v11; // rcx
  unsigned __int64 v12; // r13
  unsigned int v13; // eax
  unsigned __int64 v14; // rsi
  ULONG v15; // ecx
  TRACEHANDLE v16; // rbx
  __int16 SystemInformation; // [rsp+4Ch] [rbp-ACh] BYREF
  BYTE Data[8]; // [rsp+50h] [rbp-A8h] BYREF
  PEVENT_TRACE_PROPERTIES Properties; // [rsp+58h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-80h] BYREF
  DWORD Type; // [rsp+80h] [rbp-78h] BYREF
  __int64 v26; // [rsp+88h] [rbp-70h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+90h] [rbp-68h] BYREF

  v4 = 0LL;
  Properties = 0LL;
  v5 = 0;
  *(_DWORD *)Data = 0;
  v23 = 259LL;
  v24 = 0LL;
  EnableParameters.Version = 0;
  memset_0(&EnableParameters.EnableProperty, 0, 0x2CuLL);
  SystemInformation = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  v6 = 1;
  if ( !(_BYTE)SystemInformation )
  {
    v4 = Properties;
    v5 = 0;
    if ( !NtCurrentPeb()->BeingDebugged )
      v6 = 0;
  }
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon", 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    cbData = 4;
    v7 = RegQueryValueExW(hKey, L"TracingControlLevel", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey);
    v5 = v7 == 0;
  }
  if ( !a1 )
  {
    if ( s_WppManualOverride )
      goto LABEL_20;
    if ( !v5 )
      goto LABEL_39;
    v8 = *(_DWORD *)Data;
    if ( *(_DWORD *)Data == s_WppControlLevel )
      goto LABEL_39;
LABEL_19:
    s_WppControlLevel = v8;
    goto LABEL_20;
  }
  if ( s_WppManualOverride )
  {
LABEL_20:
    v9 = 1;
    goto LABEL_21;
  }
  if ( v5 )
  {
    v8 = *(_DWORD *)Data;
    goto LABEL_19;
  }
  if ( a2 )
  {
    s_WppControlLevel = a2;
    goto LABEL_20;
  }
  if ( !v6 )
    goto LABEL_39;
  s_WppControlLevel = 4;
  v9 = 0;
LABEL_21:
  v10 = sub_1400389C4();
  v11 = s_WppLogger;
  if ( !s_WppLogger )
    v11 = v10;
  s_WppLogger = v11;
  if ( (int)StringCchLengthW((const unsigned __int16 *)s_WppLogFileName, 0xEuLL, &v23) >= 0
    && (int)StringCchLengthW((const unsigned __int16 *)s_WppLogSessionName, 0xAuLL, &v24) >= 0 )
  {
    v12 = v24;
    v13 = 2 * v24 + 122;
    v26 = v13;
    v14 = v23;
    v7 = WppGrowBuf((void **)&Properties, v13 + 2 * (v23 + 1));
    v4 = Properties;
    if ( !v7 )
    {
      memset_0(Properties, 0, sizeof(_EVENT_TRACE_PROPERTIES));
      v4->Wnode.BufferSize = 2 * (v12 + v14 + 2) + 120;
      v4->Wnode.Flags = 0x20000;
      v4->Wnode.ClientContext = 2;
      v4->BufferSize = 3;
      v4->MinimumBuffers = 10;
      v4->LogFileMode = 268435458;
      if ( !s_WppLogger )
      {
        v4->MaximumFileSize = 5;
        v4->LogFileNameOffset = 120;
        StringCchCopyW((unsigned __int16 *)&v4[1], v14 + 1, (const unsigned __int16 *)s_WppLogFileName);
      }
      v15 = 2 * (v14 + 1) + 120;
      v4->LoggerNameOffset = v15;
      StringCchCopyW((unsigned __int16 *)((char *)v4 + v15), v12 + 1, (const unsigned __int16 *)s_WppLogSessionName);
      if ( v9 && v6 )
      {
        v4->LogFileMode |= 0x80000u;
        v4->FlushTimer = 5;
      }
      v16 = s_WppLogger;
      if ( s_WppLogger )
      {
        ControlTraceW(s_WppLogger, s_WppLogSessionName, v4, 2u);
      }
      else
      {
        if ( !s_WppControlLevel )
          goto LABEL_36;
        MoveFileExW(s_WppLogFileName, s_WppBackupFileName, s_WppLogger + 1);
        StartTraceW(&s_WppLogger, s_WppLogSessionName, v4);
      }
      v16 = s_WppLogger;
LABEL_36:
      if ( v16 )
      {
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(v16, &ProviderId, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_1400651A0, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_1400651B0, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_140065190, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        v7 = 0;
      }
      else
      {
        v7 = 13;
      }
    }
  }
LABEL_39:
  if ( v4 )
    LocalFree(v4);
  return v7;
}
