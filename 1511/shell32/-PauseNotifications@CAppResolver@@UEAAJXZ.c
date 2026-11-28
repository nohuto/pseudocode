/*
 * XREFs of ?PauseNotifications@CAppResolver@@UEAAJXZ @ 0x180594AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PauseNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x18059EBF0 (-PauseNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 */

__int64 __fastcall CAppResolver::PauseNotifications(CAppResolver *this)
{
  unsigned int v1; // ebx
  CAppResolverCacheManager *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CAppResolver::s_fIsExplorerProcess )
  {
    v2 = (CAppResolverCacheManager *)*((_QWORD *)this + 13);
    if ( v2 )
    {
      v5 = CAppResolverCacheManager::PauseNotifications(v2);
      v1 = v5;
      if ( v5 >= 0 )
        return v1;
      v4 = (unsigned int)v5;
      v3 = 703LL;
    }
    else
    {
      v1 = -2147418113;
      v3 = 700LL;
      v4 = 2147549183LL;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v3, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v4);
    return v1;
  }
  return (unsigned int)-2147418113;
}
