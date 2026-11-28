/*
 * XREFs of ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180041750
 * Callers:
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800415F8 (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x180041714 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z @ 0x18011C7F0 (--_ECStatusBarPropertyStore@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v2)(CStatusBarPropertyStore *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v2 = *(void *(__fastcall **)(CStatusBarPropertyStore *__hidden, unsigned int))(*(_QWORD *)a1 + 64LL);
    if ( v2 == CStatusBarPropertyStore::`vector deleting destructor' )
      CStatusBarPropertyStore::`vector deleting destructor'((CStatusBarPropertyStore *)a1, 1u);
    else
      v2((CStatusBarPropertyStore *)a1, 1u);
  }
  return v1;
}
