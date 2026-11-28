/*
 * XREFs of ?RegisterForNotifications@CAppResolver@@UEAAJXZ @ 0x1800F15F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ @ 0x1800F7784 (-_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ.c)
 */

__int64 __fastcall CAppResolver::RegisterForNotifications(CAppResolver *this)
{
  unsigned int v1; // edi
  __int64 v2; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0;
  if ( CAppResolver::s_fIsExplorerProcess )
  {
    v2 = *((_QWORD *)this + 11);
    if ( v2 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 48));
      CAppResolverCacheManager::_UnregisterNotifyAll((CAppResolverCacheManager *)v2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 48));
    }
    else
    {
      v1 = -2147418113;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F2,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8000FFFFLL);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v1;
}
