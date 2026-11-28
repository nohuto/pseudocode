/*
 * XREFs of ?ResumeNotifications@CAppResolver@@UEAAJXZ @ 0x180568AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x18056CAB8 (-ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 */

__int64 __fastcall CAppResolver::ResumeNotifications(CAppResolver *this)
{
  unsigned int v1; // ebx
  CAppResolverCacheManager *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CAppResolver::s_fIsExplorerProcess )
  {
    v2 = (CAppResolverCacheManager *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      v5 = CAppResolverCacheManager::ResumeNotifications(v2);
      v1 = v5;
      if ( v5 >= 0 )
        return v1;
      v4 = (unsigned int)v5;
      v3 = 546LL;
    }
    else
    {
      v1 = -2147418113;
      v3 = 543LL;
      v4 = 2147549183LL;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, (void *)v3, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v4);
    return v1;
  }
  return (unsigned int)-2147418113;
}
