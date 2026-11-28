/*
 * XREFs of ??1?$CTSmartPtr@U_TOKEN_USER@@VCTContainer_PolicyLocalMem@@@@QEAA@XZ @ 0x1801F14E0
 * Callers:
 *     _SystemSettings::DataModel::CMachineLockSingleton::CMachineLockSingleton_::_1_::dtor$1 @ 0x18001775C (_SystemSettings--DataModel--CMachineLockSingleton--CMachineLockSingleton_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x180181900 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180181900.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$20 @ 0x18018193C (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18018193C.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$21 @ 0x180181948 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180181948.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$22 @ 0x180181954 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180181954.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$23 @ 0x180181960 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180181960.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$0 @ 0x1801830EC (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$14 @ 0x180183104 (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$14.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$15 @ 0x180183110 (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$15.c)
 *     _SystemSettings::DataModel::CPicturePasswordSetting::GetNamedValue_::_1_::dtor$0 @ 0x1801DA61B (_SystemSettings--DataModel--CPicturePasswordSetting--GetNamedValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPicturePasswordSetting::GetNamedValue_::_1_::dtor$1 @ 0x1801DA627 (_SystemSettings--DataModel--CPicturePasswordSetting--GetNamedValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPicturePasswordSetting::GetNamedValue_::_1_::dtor$2 @ 0x1801DA633 (_SystemSettings--DataModel--CPicturePasswordSetting--GetNamedValue_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTSmartPtr<_TOKEN_USER,CTContainer_PolicyLocalMem>::~CTSmartPtr<_TOKEN_USER,CTContainer_PolicyLocalMem>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
