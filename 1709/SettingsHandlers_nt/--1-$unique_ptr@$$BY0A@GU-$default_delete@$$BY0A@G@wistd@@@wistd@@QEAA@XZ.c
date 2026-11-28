/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAA@XZ @ 0x18017BB68
 * Callers:
 *     _SystemSettings::DataModel::EnumFontCollections_::_1_::dtor$3 @ 0x1800FE0FB (_SystemSettings--DataModel--EnumFontCollections_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::EnumFontCollections_::_1_::dtor$6 @ 0x1800FE11F (_SystemSettings--DataModel--EnumFontCollections_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$3 @ 0x18017E520 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$6 @ 0x18017E544 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$7 @ 0x18017E550 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$7.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x180190E72 (_IsUiLanguageRtl_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::~unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>(
        void **a1)
{
  operator delete[](*a1);
}
