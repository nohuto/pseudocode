/*
 * XREFs of ??1?$CLocalMemPtr@G@@QEAA@XZ @ 0x1801A5F38
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x1801A7BA4 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1801A7BA4.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$0 @ 0x1801A93DA (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CLocalMemPtr<unsigned short>::~CLocalMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return LocalFree(v2);
}
