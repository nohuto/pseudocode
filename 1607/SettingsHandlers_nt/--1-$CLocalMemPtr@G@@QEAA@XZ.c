/*
 * XREFs of ??1?$CLocalMemPtr@G@@QEAA@XZ @ 0x1801AABFC
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x1801AC8BF (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1801AC8BF.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$0 @ 0x1801AE08C (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPicturePasswordSetting::GetNamedValue_::_1_::dtor$0 @ 0x1802064CB (_SystemSettings--DataModel--CPicturePasswordSetting--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLocalMemPtr<unsigned short>::~CLocalMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
