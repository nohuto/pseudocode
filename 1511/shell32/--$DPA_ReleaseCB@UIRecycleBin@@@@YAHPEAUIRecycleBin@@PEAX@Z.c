/*
 * XREFs of ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x180113150
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800B0720 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DPA_ReleaseCB<IRecycleBin>(CRecycleBinBase *p, void *pData)
{
  __int64 (__fastcall *v2)(CRecycleBinBase *); // rdi

  if ( p )
  {
    v2 = *(__int64 (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)p + 16LL);
    if ( v2 == CRecycleBinBase::Release )
      CRecycleBinBase::Release(p);
    else
      ((void (__fastcall *)(CRecycleBinBase *, void *))v2)(p, pData);
  }
  return 1LL;
}
