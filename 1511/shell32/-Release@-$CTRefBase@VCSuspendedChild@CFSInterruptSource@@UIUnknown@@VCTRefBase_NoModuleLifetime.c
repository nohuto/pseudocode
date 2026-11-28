/*
 * XREFs of ?Release@?$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180008AF0
 * Callers:
 *     ?Create@CSuspendedChild@CFSInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z @ 0x1800088B4 (-Create@CSuspendedChild@CFSInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAV12@@Z.c)
 *     ??1?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@QEAA@XZ @ 0x180008A54 (--1-$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@QEAA@XZ.c)
 *     ?SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180104430 (-SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??_GCSuspendedChild@CFSInterruptSource@@UEAAPEAXI@Z @ 0x180008BF0 (--_GCSuspendedChild@CFSInterruptSource@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(CFSInterruptSource::CSuspendedChild *__hidden, unsigned int); // rsi

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v3 = *(void *(__fastcall **)(CFSInterruptSource::CSuspendedChild *__hidden, unsigned int))(*(_QWORD *)a1 + 24LL);
    if ( v3 == CFSInterruptSource::CSuspendedChild::`scalar deleting destructor' )
      CFSInterruptSource::CSuspendedChild::`scalar deleting destructor'((CFSInterruptSource::CSuspendedChild *)a1, 1u);
    else
      v3((CFSInterruptSource::CSuspendedChild *)a1, 1u);
  }
  return v1;
}
