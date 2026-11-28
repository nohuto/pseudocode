/*
 * XREFs of ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x1801115F0
 * Callers:
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x180104AE0 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<IUnknown>(CFSInterruptSource *p, void *pData)
{
  __int64 (__fastcall *v2)(CFSInterruptSource *); // rdi

  if ( p )
  {
    v2 = *(__int64 (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)p + 16LL);
    if ( v2 == CFSInterruptSource::Release )
      CFSInterruptSource::Release(p);
    else
      ((void (__fastcall *)(CFSInterruptSource *, void *))v2)(p, pData);
  }
  return 1LL;
}
