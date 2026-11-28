/*
 * XREFs of ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800B6164
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18000465C (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B6114 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800B6840 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1800B6A28 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800B6EA4 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800B6EE0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::AddStateNameToList(struct _WNF_STATE_NAME a1, struct StateSpace *a2)
{
  const WCHAR *v3; // rbx
  HKEY *v4; // rax
  int UserKey; // eax
  unsigned int v6; // ebx
  const WCHAR *v7; // rbx
  HKEY v8; // rdi
  HKEY *v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  PHKEY phkResult; // [rsp+38h] [rbp-48h]
  DWORD dwDisposition; // [rsp+50h] [rbp-30h] BYREF
  HKEY v16; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  hKey = 0LL;
  v3 = (const WCHAR *)*((_QWORD *)a2 + 2);
  *(struct _WNF_STATE_NAME *)Data = a1;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  UserKey = StateChangeNotification::GetUserKey(v3, 1, v4);
  v6 = UserKey;
  if ( UserKey < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1F3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)UserKey,
      (int)"GetUserKey create %ws %ws",
      *((const char **)a2 + 2),
      *((_QWORD *)a2 + 3));
    goto LABEL_11;
  }
  dwDisposition = 0;
  v16 = 0LL;
  v7 = (const WCHAR *)*((_QWORD *)a2 + 3);
  v8 = hKey;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v16);
  v10 = RegCreateKeyExW(v8, v7, 0, 0LL, 0, 0xF003Fu, 0LL, v9, &dwDisposition);
  if ( v10 )
  {
    LODWORD(phkResult) = dwDisposition;
    v11 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x1F9,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
            (const char *)v10,
            (unsigned int)"RegCreateKeyEx %ws %ws %u",
            *((const char **)a2 + 2),
            *((_QWORD *)a2 + 3),
            phkResult);
LABEL_7:
    v6 = v11;
    goto LABEL_9;
  }
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x1FC,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)0x800700B7LL,
    dwDisposition == 2,
    (bool)"RegCreateKeyEx %ws %ws",
    *((const char **)a2 + 2),
    *((_QWORD *)a2 + 3));
  v12 = RegSetValueExW(v16, L"WnfStateName", 0, 3u, Data, 8u);
  if ( v12 )
  {
    v11 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x205,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
            (const char *)v12,
            (unsigned int)"RegSetValueExW %ws %ws %ull",
            *((const char **)a2 + 3),
            *((_QWORD *)a2 + 2),
            *(_QWORD *)Data);
    goto LABEL_7;
  }
  v6 = 0;
LABEL_9:
  if ( v16 )
    RegCloseKey(v16);
LABEL_11:
  if ( hKey )
    RegCloseKey(hKey);
  return v6;
}
