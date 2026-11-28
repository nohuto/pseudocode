/*
 * XREFs of ?WppStart@@YAKEK@Z @ 0x140024CD0
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140004310 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     WinMain @ 0x1400212E0 (WinMain.c)
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140024BC0 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x14002ABC8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     WppQueryLogger @ 0x14002ACAC (WppQueryLogger.c)
 *     ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x14002ADA0 (-WppGrowBuf@@YAKPEAPEAXK@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140061954 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 */

__int64 __fastcall WppStart(char a1, unsigned int a2)
{
  PEVENT_TRACE_PROPERTIES v4; // rsi
  bool v5; // r14
  bool v6; // r12
  unsigned __int32 v7; // edi
  __int64 Logger; // rax
  unsigned __int64 v9; // r14
  unsigned int v10; // eax
  unsigned __int64 v11; // rbx
  ULONG v12; // ecx
  TRACEHANDLE v13; // rbx
  unsigned int v14; // eax
  __int16 SystemInformation; // [rsp+4Ch] [rbp-ACh] BYREF
  BYTE Data[8]; // [rsp+50h] [rbp-A8h] BYREF
  PEVENT_TRACE_PROPERTIES Properties; // [rsp+58h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-80h] BYREF
  DWORD Type; // [rsp+80h] [rbp-78h] BYREF
  __int64 v24; // [rsp+88h] [rbp-70h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+90h] [rbp-68h] BYREF

  v4 = 0LL;
  Properties = 0LL;
  v5 = 0;
  *(_DWORD *)Data = 0;
  v22 = 259LL;
  v21 = 0LL;
  memset_0(&EnableParameters, 0, sizeof(EnableParameters));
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
    if ( !s_WppManualOverride )
    {
      if ( !v5 )
        goto LABEL_39;
      v14 = *(_DWORD *)Data;
      if ( *(_DWORD *)Data == s_WppControlLevel )
        goto LABEL_39;
      goto LABEL_32;
    }
LABEL_33:
    LOBYTE(a2) = 1;
    goto LABEL_14;
  }
  if ( s_WppManualOverride )
    goto LABEL_33;
  if ( v5 )
  {
    v14 = *(_DWORD *)Data;
LABEL_32:
    s_WppControlLevel = v14;
    goto LABEL_33;
  }
  if ( a2 )
  {
    s_WppControlLevel = a2;
    goto LABEL_33;
  }
  if ( !v6 )
    goto LABEL_39;
  s_WppControlLevel = 4;
LABEL_14:
  Logger = WppQueryLogger();
  if ( !s_WppLogger )
    s_WppLogger = Logger;
  if ( (int)StringCchLengthW((const unsigned __int16 *)s_WppLogFileName, 0xEuLL, &v22) >= 0
    && (int)StringCchLengthW((const unsigned __int16 *)s_WppLogSessionName, 0xAuLL, &v21) >= 0 )
  {
    v9 = v21;
    v10 = 2 * v21 + 122;
    v24 = v10;
    v11 = v22;
    v7 = WppGrowBuf((void **)&Properties, v10 + 2 * (v22 + 1));
    v4 = Properties;
    if ( !v7 )
    {
      memset_0(Properties, 0, sizeof(_EVENT_TRACE_PROPERTIES));
      v4->Wnode.BufferSize = 2 * (v9 + v11 + 2) + 120;
      v4->Wnode.Flags = 0x20000;
      v4->Wnode.ClientContext = 2;
      v4->BufferSize = 3;
      v4->MinimumBuffers = 10;
      v4->LogFileMode = 268435458;
      if ( !s_WppLogger )
      {
        v4->MaximumFileSize = 5;
        v4->LogFileNameOffset = 120;
        StringCchCopyW((unsigned __int16 *)&v4[1], v11 + 1, (const unsigned __int16 *)s_WppLogFileName);
      }
      v12 = 2 * (v11 + 1) + 120;
      v4->LoggerNameOffset = v12;
      StringCchCopyW((unsigned __int16 *)((char *)v4 + v12), v9 + 1, (const unsigned __int16 *)s_WppLogSessionName);
      if ( (_BYTE)a2 && v6 )
      {
        v4->LogFileMode |= 0x80000u;
        v4->FlushTimer = 5;
      }
      v13 = s_WppLogger;
      if ( s_WppLogger )
      {
        ControlTraceW(s_WppLogger, s_WppLogSessionName, v4, 2u);
      }
      else
      {
        if ( !s_WppControlLevel )
        {
LABEL_25:
          if ( v13 )
          {
            memset_0(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(v13, &ProviderId, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
            memset_0(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(
              s_WppLogger,
              &stru_1400730D8,
              1u,
              s_WppControlLevel,
              0xFFFFFFFFuLL,
              0LL,
              0,
              &EnableParameters);
            memset_0(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(
              s_WppLogger,
              &stru_1400730C8,
              1u,
              s_WppControlLevel,
              0xFFFFFFFFuLL,
              0LL,
              0,
              &EnableParameters);
            memset_0(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(
              s_WppLogger,
              &stru_1400730B8,
              1u,
              s_WppControlLevel,
              0xFFFFFFFFuLL,
              0LL,
              0,
              &EnableParameters);
            v7 = 0;
          }
          else
          {
            v7 = 13;
          }
          goto LABEL_39;
        }
        MoveFileExW(s_WppLogFileName, s_WppBackupFileName, 1u);
        StartTraceW(&s_WppLogger, s_WppLogSessionName, v4);
      }
      v13 = s_WppLogger;
      goto LABEL_25;
    }
  }
LABEL_39:
  if ( v4 )
    LocalFree(v4);
  return v7;
}
