/*
 * XREFs of ??$SharedMemAllocObject@VCCacheRoot@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheRoot@@@@PEAPEAVCCacheRoot@@@Z @ 0x1800CFD2C
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18010BE30 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SharedMemAllocObject<CCacheRoot>(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &v8) < 0
    || (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 24LL))(a1, 20LL, a2) < 0
    || *a2 == -1
    || (v6 = v8 + (unsigned int)*a2) == 0 )
  {
    v6 = 0LL;
  }
  else
  {
    *(_DWORD *)(v6 + 8) = -1;
    *(_QWORD *)(v6 + 12) = 0xFFFFFFFFLL;
    *(_DWORD *)v6 = 11316230;
  }
  if ( a3 )
    *a3 = v6;
  return v6 == 0 ? 0x8007000E : 0;
}
