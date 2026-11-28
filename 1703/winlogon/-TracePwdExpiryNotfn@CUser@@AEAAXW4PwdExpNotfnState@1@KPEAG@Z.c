/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14001F030
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001EF78 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x14006332C (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140020F00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 */

unsigned __int32 __fastcall CUser::TracePwdExpiryNotfn(__int64 a1, unsigned int a2, int a3, const BYTE *a4)
{
  int v5; // r15d
  __int64 v8; // r14
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  unsigned __int32 result; // eax
  void *v12; // rcx
  __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // rax
  unsigned __int32 v16; // esi
  __int64 v17; // rax
  __int64 v18; // rax
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+70h] [rbp-90h] BYREF
  PVOID UserData; // [rsp+80h] [rbp-80h] BYREF
  int v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+8Ch] [rbp-74h]
  void *v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  const WCHAR *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  int *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  _BYTE v34[32]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 Data[28]; // [rsp+F0h] [rbp-10h] BYREF
  int v36; // [rsp+180h] [rbp+80h] BYREF

  v36 = a3;
  TokenHandle = 0LL;
  v5 = 0;
  phkResult = 0LL;
  GetLocalTime(&SystemTime);
  StringCchPrintfW(
    Data,
    0x19uLL,
    L"%02d::%02d::%02d, %04d/%02d/%02d",
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay);
  v8 = -1LL;
  if ( a2 - 1 > 1 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14007F6A3, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v34);
  }
  else if ( hProvider > 5u
         && (qword_1400921D0 & 0x400000000000LL) != 0
         && (qword_1400921D8 & 0x400000000000LL) == qword_1400921D8 )
  {
    v9 = &pPassword;
    LODWORD(v10) = 0;
    if ( a4 )
    {
      v9 = (const WCHAR *)a4;
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)&a4[2 * v10] );
    }
    v29 = v9;
    v30 = 2 * v10 + 2;
    v32 = &v36;
    v31 = 0;
    v33 = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = EventInformation;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007F6CC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x400000000000LL;
    v24 = *(unsigned __int16 *)EventInformation;
    v26 = &unk_14007F6D7;
    v25 = 2;
    v27 = 44;
    v28 = 1;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( result != -1073741700 )
  {
    if ( !TokenHandle )
      return result;
LABEL_13:
    result = RegCreateKeyW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
               &phkResult);
    if ( result )
    {
LABEL_22:
      if ( phkResult )
        result = RegCloseKey(phkResult);
      if ( v5 )
      {
        result = RevertToSelf();
        if ( !result )
        {
          result = GetLastError();
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            result = WPP_SF_D(
                       *((_QWORD *)WPP_GLOBAL_Control + 2),
                       22LL,
                       &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
                       result);
          }
        }
      }
      if ( TokenHandle )
        return NtClose(TokenHandle);
      return result;
    }
    if ( a2 )
    {
      if ( a2 != 2 )
        goto LABEL_21;
    }
    else
    {
      v17 = -1LL;
      do
        v14 = Data[++v17] == 0;
      while ( !v14 );
      RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v17 + 2);
      a4 = (const BYTE *)&pPassword;
      Data[0] = 0;
    }
    v13 = -1LL;
    do
      v14 = Data[++v13] == 0;
    while ( !v14 );
    RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v13 + 2);
    v15 = -1LL;
    do
      v14 = *(_WORD *)&a4[2 * v15++ + 2] == 0;
    while ( !v14 );
    result = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, a4, 2 * v15 + 2);
LABEL_21:
    if ( a2 <= 1 )
    {
      v18 = -1LL;
      do
        v14 = Data[++v18] == 0;
      while ( !v14 );
      RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v18 + 2);
      do
        v14 = *(_WORD *)&a4[2 * v8++ + 2] == 0;
      while ( !v14 );
      result = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, a4, 2 * v8 + 2);
    }
    goto LABEL_22;
  }
  v12 = *(void **)(a1 + 136);
  if ( v12 )
  {
    if ( ImpersonateLoggedOnUser(v12) )
      goto LABEL_12;
    result = GetLastError();
    v16 = result;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      result = WPP_SF_D(
                 *((_QWORD *)WPP_GLOBAL_Control + 2),
                 21LL,
                 &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
                 result);
    }
    if ( !v16 )
    {
LABEL_12:
      v5 = 1;
      goto LABEL_13;
    }
  }
  return result;
}
