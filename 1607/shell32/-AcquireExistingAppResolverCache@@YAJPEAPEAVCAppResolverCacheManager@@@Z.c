/*
 * XREFs of ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x180058B78
 * Callers:
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x1800585E8 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_57acb4715b839da6339d2e39213ffd30_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180058AF0 (-Run@-$CTaskWrapper@V_lambda_57acb4715b839da6339d2e39213ffd30_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AcquireExistingAppResolverCache(struct CAppResolverCacheManager **a1)
{
  unsigned int v2; // ebx

  *a1 = 0LL;
  v2 = -2147467260;
  AcquireSRWLockShared(&SRWLock);
  if ( !byte_1806BCB28 && qword_1806BCB20 )
  {
    *a1 = (struct CAppResolverCacheManager *)qword_1806BCB20;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806BCB20 + 8LL))(qword_1806BCB20);
    v2 = 0;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v2;
}
