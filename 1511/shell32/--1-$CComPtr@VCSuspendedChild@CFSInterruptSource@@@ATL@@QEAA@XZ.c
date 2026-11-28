/*
 * XREFs of ??1?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@QEAA@XZ @ 0x180008A54
 * Callers:
 *     ?SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180104430 (-SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1CFSInterruptSource@@MEAA@XZ @ 0x1801049DC (--1CFSInterruptSource@@MEAA@XZ.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180008AF0 (-Release@-$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetime.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComPtr<CFSInterruptSource::CSuspendedChild>::~CComPtr<CFSInterruptSource::CSuspendedChild>(
        _QWORD *a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rdi
  __int64 result; // rax

  if ( *a1 )
  {
    v1 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
      return CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
