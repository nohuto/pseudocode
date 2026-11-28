/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14001E030
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E330 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140064380 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 * Callees:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14001BD6C (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14001C360 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     WPP_SF_s @ 0x140044328 (WPP_SF_s_ea_140044328.c)
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(HKEY *this)
{
  bool v1; // si
  char v3; // r13
  char v4; // r14
  LSTATUS v5; // r12d
  HKEY *v6; // rsi
  HKEY v7; // r14
  HKEY v8; // r15
  unsigned __int32 v9; // eax
  CSession *v10; // rcx
  CSession *v11; // rcx
  DWORD LastError; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  const char *v16; // r9
  bool v17; // [rsp+38h] [rbp-79h] BYREF
  char v18; // [rsp+39h] [rbp-78h] BYREF
  char v19; // [rsp+3Ah] [rbp-77h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-75h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-71h] BYREF
  DWORD Type; // [rsp+44h] [rbp-6Dh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-69h] BYREF
  HKEY *p_hKey; // [rsp+50h] [rbp-61h]
  HKEY phkResult; // [rsp+58h] [rbp-59h] BYREF
  char v26; // [rsp+60h] [rbp-51h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-49h] BYREF
  PVOID v28; // [rsp+78h] [rbp-39h] BYREF
  int v29; // [rsp+80h] [rbp-31h]
  int v30; // [rsp+84h] [rbp-2Dh]
  void *v31; // [rsp+88h] [rbp-29h]
  int v32; // [rsp+90h] [rbp-21h]
  int v33; // [rsp+94h] [rbp-1Dh]
  bool *v34; // [rsp+98h] [rbp-19h]
  __int64 v35; // [rsp+A0h] [rbp-11h]
  char *v36; // [rsp+A8h] [rbp-9h]
  __int64 v37; // [rsp+B0h] [rbp-1h]
  char *v38; // [rsp+B8h] [rbp+7h]
  __int64 v39; // [rsp+C0h] [rbp+Fh]

  v1 = 0;
  v3 = 0;
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  *(_DWORD *)Data = 0;
  if ( !(unsigned int)CUser::IsLockWorkstationDisabled((CUser *)this) && *((_DWORD *)this[9] + 37) != 3 )
  {
    p_hKey = &hKey;
    phkResult = 0LL;
    v26 = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Policies\\Microsoft\\Windows\\System", 0, 0x20019u, &phkResult);
    if ( v26 )
    {
      v6 = p_hKey;
      v7 = phkResult;
      v8 = *p_hKey;
      if ( *p_hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v8);
        SetLastError(LastError);
      }
      *v6 = v7;
      v4 = 0;
    }
    if ( !v5 )
    {
      cbData = 4;
      v9 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type, Data, &cbData);
      if ( !v9 && Type == 4 )
      {
        v3 = 1;
        v1 = *(_DWORD *)Data != 0;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_15;
        }
        v14 = 208LL;
        goto LABEL_28;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
      {
LABEL_13:
        CUser::RegQueryDWORD(
          this,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          (const WCHAR *)L"EnableGoodbye",
          *(unsigned int *)Data,
          Data);
        v1 = *(_DWORD *)Data != 0;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_15;
        }
        v14 = 211LL;
LABEL_28:
        v15 = *((_QWORD *)v11 + 2);
        v16 = "Enabled";
        if ( !v1 )
          v16 = "Disabled";
        WPP_SF_s(v15, v14, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v16);
        goto LABEL_15;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_11:
        if ( v10 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v10 + 2), 210LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
        goto LABEL_13;
      }
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 209LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v9, Type);
    }
    v10 = WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 207LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
  }
LABEL_15:
  if ( Block
    && hProvider > 4u
    && (qword_1400921D0 & 0x400000000000LL) != 0
    && (qword_1400921D8 & 0x400000000000LL) == qword_1400921D8 )
  {
    v17 = v1;
    v34 = &v17;
    v36 = &v18;
    v38 = &v19;
    v35 = 1LL;
    v18 = v4;
    v37 = 1LL;
    v19 = v3;
    v39 = 1LL;
    *(_DWORD *)&EventDescriptor.Level = 4;
    v28 = EventInformation;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007F2EF - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x400000000000LL;
    v29 = *(unsigned __int16 *)EventInformation;
    v31 = &unk_14007F2FA;
    v30 = 2;
    v32 = 69;
    v33 = 1;
    EtwEventWriteTransfer(
      RegHandle,
      &EventDescriptor,
      (LPCGUID)((char *)Block + 8),
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&v28);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v1;
}
