/*
 * XREFs of ?PauseNotifications@CAppResolver@@UEAAJXZ @ 0x1805689E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z @ 0x18056CEFC (-_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CAppResolver::PauseNotifications(CAppResolver *this)
{
  unsigned int v1; // ebx
  CAppResolverCacheManager *v2; // rcx
  __int64 v3; // rdx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CAppResolver::s_fIsExplorerProcess )
  {
    v2 = (CAppResolverCacheManager *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      v4 = CAppResolverCacheManager::_PauseResumeDiskNotifications(v2, 1);
      v1 = v4;
      if ( v4 >= 0 )
        return v1;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F1,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v4);
      v3 = 531LL;
    }
    else
    {
      v1 = -2147418113;
      v3 = 528LL;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, (void *)v3, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v1);
    return v1;
  }
  return (unsigned int)-2147418113;
}
