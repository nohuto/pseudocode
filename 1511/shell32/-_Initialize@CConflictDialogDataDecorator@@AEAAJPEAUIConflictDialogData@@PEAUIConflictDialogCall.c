/*
 * XREFs of ?_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@@Z @ 0x18047747C
 * Callers:
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804725AC (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::_Initialize(
        struct IUnknown **this,
        struct IUnknown *a2,
        struct IConflictDialogCallback *a3,
        struct IUnknown *a4)
{
  int v7; // ebx

  v7 = (**(__int64 (__fastcall ***)(struct IConflictDialogCallback *, GUID *, char *))a3)(
         a3,
         &GUID_07fce23b_d62d_445e_b456_2af32258c01b,
         (char *)this + 56);
  if ( v7 >= 0 )
  {
    ATL::AtlComPtrAssign(this + 6, a2);
    this[5] = a4;
  }
  return (unsigned int)v7;
}
