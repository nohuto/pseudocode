/*
 * XREFs of ?Initialize@CMappingDecorator@@QEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@@Z @ 0x180473608
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x180477E00 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CMappingDecorator::Initialize(struct IUnknown **this, struct IUnknown *a2, struct IUnknown *a3)
{
  int v6; // ebx

  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_a6a5d948_f63d_4e4c_beb4_40c5a5c1b7c7,
         this + 1);
  if ( v6 >= 0 )
  {
    ATL::AtlComPtrAssign(this, a2);
    ATL::AtlComPtrAssign(this + 2, a3);
  }
  return (unsigned int)v6;
}
