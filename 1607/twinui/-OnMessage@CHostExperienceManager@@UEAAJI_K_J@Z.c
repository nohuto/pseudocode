/*
 * XREFs of ?OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z @ 0x1800DB000
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ @ 0x1800DB074 (-ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180111EFC (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shel.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180190260 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x1801A4274 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-CloseThreadpoolWait@@YAX.c)
 */

__int64 __fastcall CHostExperienceManager::OnMessage(CHostExperienceManager *this, int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != *((_DWORD *)this + 80) )
  {
    if ( a2 == *((_DWORD *)this + 16) )
      CHostExperienceManager::ResetActivationTimeoutPolicy((CHostExperienceManager *)((char *)this - 24));
    return 0LL;
  }
  CHostExperienceManager::ResetActivationTimeoutPolicy((CHostExperienceManager *)((char *)this - 24));
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (char *)this + 304,
    0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (char *)this + 312,
    0LL);
  if ( !*((_QWORD *)this + 13) )
    return 0LL;
  v3 = CSingleViewShellExperience::NavigateView((char *)this + 80, *((_BYTE *)this + 336) != 0 ? 1 : 4);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x101,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}
