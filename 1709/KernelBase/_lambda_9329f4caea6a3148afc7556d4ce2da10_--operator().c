/*
 * XREFs of _lambda_9329f4caea6a3148afc7556d4ce2da10_::operator() @ 0x1800033F8
 * Callers:
 *     RegisterStateChangeNotification @ 0x1800033B0 (RegisterStateChangeNotification.c)
 * Callees:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180003DC0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18000760C (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AC924 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall lambda_9329f4caea6a3148afc7556d4ce2da10_::operator()(__int64 a1)
{
  StateSpace *v1; // rdi
  PSECURITY_DESCRIPTOR *v2; // rax
  NTSTATUS v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rbx
  unsigned int v7; // eax
  __int64 v9; // rdx
  int lpData; // [rsp+20h] [rbp-48h]
  int lpDataa; // [rsp+20h] [rbp-48h]
  unsigned int lpDatab; // [rsp+20h] [rbp-48h]
  HKEY hKey; // [rsp+40h] [rbp-28h] BYREF
  _WNF_STATE_NAME Data; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = **(StateSpace ***)a1;
  if ( !v1 )
  {
    v5 = -2147024890;
    v9 = 962LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      lpData);
    return v5;
  }
  v2 = *(PSECURITY_DESCRIPTOR **)(a1 + 8);
  if ( !*v2 )
  {
    v5 = -2147024809;
    v9 = 963LL;
    goto LABEL_15;
  }
  v3 = NtCreateWnfStateName(&Data, WnfPermanentStateName, WnfDataScopeUser, 0, 0LL, 0, *v2);
  if ( v3 >= 0 )
  {
    hKey = 0LL;
    v4 = StateSpace::CreateSystemAppDataRoamingSubkey(v1, &hKey);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12F,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v4,
        lpDataa);
    }
    else
    {
      v6 = hKey;
      v7 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, (const BYTE *)&Data, 8u);
      if ( !v7 )
      {
        if ( v6 )
          RegCloseKey(v6);
        v5 = 0;
        goto LABEL_9;
      }
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x138,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v7,
             lpDatab);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
LABEL_9:
    if ( (v5 & 0x80000000) != 0 )
    {
      StateChangeNotification::Unregister(v1);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)v5,
        lpDatab);
    }
    else
    {
      v5 = 0;
    }
    goto LABEL_11;
  }
  v5 = wil::details::in1diag3::Return_NtStatus(
         retaddr,
         (void *)0x62,
         (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
         (const char *)(unsigned int)v3,
         lpDataa);
LABEL_11:
  if ( (v5 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x3C7,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5,
    lpDatab);
  return v5;
}
