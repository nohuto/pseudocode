/*
 * XREFs of ?RegisterARNotify@CAppResolver@@UEAAJPEAUIAppResolverNotify@@@Z @ 0x1800F1660
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z @ 0x1800F7BDC (-AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z.c)
 */

__int64 __fastcall CAppResolver::RegisterARNotify(CAppResolver *this, struct IAppResolverNotify *a2)
{
  CAppResolverCacheManager *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CAppResolver::s_fIsExplorerProcess )
    return (unsigned int)-2147418113;
  v2 = (CAppResolverCacheManager *)*((_QWORD *)this + 11);
  if ( !v2 )
  {
    v4 = -2147418113;
    v6 = 483LL;
    v7 = 2147549183LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(retaddr, (void *)v6, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v7);
    return v4;
  }
  v3 = CAppResolverCacheManager::AttachARNotify(v2, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = (unsigned int)v3;
    v6 = 486LL;
    goto LABEL_8;
  }
  return v4;
}
