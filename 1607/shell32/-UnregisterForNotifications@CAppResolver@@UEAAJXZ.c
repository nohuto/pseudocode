/*
 * XREFs of ?UnregisterForNotifications@CAppResolver@@UEAAJXZ @ 0x1800F16A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F81BC (-UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 */

__int64 __fastcall CAppResolver::UnregisterForNotifications(CAppResolver *this)
{
  CAppResolverCacheManager *v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CAppResolver::s_fIsExplorerProcess )
    return (unsigned int)-2147418113;
  v1 = (CAppResolverCacheManager *)*((_QWORD *)this + 11);
  if ( !v1 )
  {
    v3 = -2147418113;
    v5 = 513LL;
    v6 = 2147549183LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(retaddr, (void *)v5, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v6);
    return v3;
  }
  v2 = CAppResolverCacheManager::UnregisterForNotifications(v1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = (unsigned int)v2;
    v5 = 516LL;
    goto LABEL_8;
  }
  return v3;
}
