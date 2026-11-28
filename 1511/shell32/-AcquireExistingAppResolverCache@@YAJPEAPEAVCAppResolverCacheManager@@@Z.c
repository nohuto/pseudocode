/*
 * XREFs of ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x18006C5BC
 * Callers:
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x18006B4D0 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 *     ?s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z @ 0x180599668 (-s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059EE90 (-Run@-$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall AcquireExistingAppResolverCache(struct CAppResolverCacheManager **a1)
{
  unsigned int v2; // ebx

  *a1 = 0LL;
  v2 = -2147467260;
  AcquireSRWLockShared(&SRWLock);
  if ( !byte_18070ABA9 && qword_18070CD18 )
  {
    *a1 = (struct CAppResolverCacheManager *)qword_18070CD18;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18070CD18 + 8LL))(qword_18070CD18);
    v2 = 0;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v2;
}
