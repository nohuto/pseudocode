/*
 * XREFs of ?PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z @ 0x18056C984
 * Callers:
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F8FF0 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?PromoteAppsToTopOfFrequentList@CAppResolver@@UEAAJPEAPEBGI@Z @ 0x180568A60 (-PromoteAppsToTopOfFrequentList@CAppResolver@@UEAAJPEAPEBGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheManager::PromoteAppsToTopOfFrequentList(
        CAppResolverCacheManager *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 84))(
         *((_QWORD *)this + 84),
         &GUID_b35af432_ba5e_423e_9d54_cd98352d12f5,
         &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 **, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, a2, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 1173LL;
  }
  else
  {
    v8 = 1172LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\appresolvercache.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return v7;
}
