/*
 * XREFs of ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800B6434
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008474 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     GetCurrentThreadId @ 0x18005A560 (GetCurrentThreadId.c)
 *     RegDeleteValueW @ 0x180061EC0 (RegDeleteValueW.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B6114 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x1800B65F8 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800B6EA4 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800B6EE0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B6F14 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800B7330 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::DeleteStateName(struct StateSpace *a1, struct _WNF_STATE_NAME *a2)
{
  __int64 *Local; // rcx
  HKEY *v3; // rax
  int v4; // ebx
  unsigned int v5; // eax
  const char *v7; // [rsp+28h] [rbp-58h]
  __int128 v8; // [rsp+30h] [rbp-50h]
  void **v9; // [rsp+40h] [rbp-40h] BYREF
  __int128 v10; // [rsp+48h] [rbp-38h]
  _QWORD v11[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]
  DWORD CurrentThreadId; // [rsp+70h] [rbp-10h]
  __int64 v14; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  StateSpace *v16; // [rsp+90h] [rbp+10h] BYREF
  struct _WNF_STATE_NAME *v17; // [rsp+98h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+20h] BYREF

  v17 = a2;
  v16 = a1;
  v11[0] = 0LL;
  v12 = 0LL;
  CurrentThreadId = 0;
  v14 = 0LL;
  *(_QWORD *)&v8 = &v17;
  *((_QWORD *)&v8 + 1) = &v16;
  v9 = &wil::details::ThreadFailureCallbackFn<_lambda_a7e2ac7161271bb339dcb3b223e76553_>::`vftable';
  v11[1] = &v9;
  v10 = v8;
  if ( wil::details::g_pThreadFailureCallbacks )
    Local = (__int64 *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal();
  else
    Local = 0LL;
  v11[0] = Local;
  if ( Local )
  {
    v12 = *Local;
    *Local = (__int64)v11;
    CurrentThreadId = GetCurrentThreadId();
  }
  hKey = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  v4 = StateSpace::OpenSystemAppDataRoamingSubkey(v16, 0xF003Fu, v3);
  if ( v4 >= 0 )
  {
    v5 = RegDeleteValueW(hKey, L"WnfStateName");
    if ( v5 )
      v4 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x227,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v5,
             (unsigned int)"RegDeleteValue",
             v7);
    else
      v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x226,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v4,
      (int)"OpenSystemAppDataRoamingSubkey",
      v7);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( CurrentThreadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  return (unsigned int)v4;
}
