/*
 * XREFs of ?InitializeFolderInfoTip@CFolderInfoTip@@UEAAJPEAUIUnknown@@0@Z @ 0x1803A4590
 * Callers:
 *     CreateFolderInfoTip @ 0x1803A4F5C (CreateFolderInfoTip.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolderInfoTip::InitializeFolderInfoTip(IUnknown **this, struct IUnknown *a2, struct IUnknown *a3)
{
  IUnknown_Set(this + 3, a3);
  ((void (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_00021500_0000_0000_c000_000000000046,
    this + 2);
  return 0LL;
}
