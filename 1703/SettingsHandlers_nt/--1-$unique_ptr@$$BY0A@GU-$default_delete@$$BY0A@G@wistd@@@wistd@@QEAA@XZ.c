/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAA@XZ @ 0x180278E20
 * Callers:
 *     _SystemSettings::DataModel::EnumFontCollections_::_1_::dtor$3 @ 0x180140FA5 (_SystemSettings--DataModel--EnumFontCollections_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::EnumFontCollections_::_1_::dtor$6 @ 0x180140FC9 (_SystemSettings--DataModel--EnumFontCollections_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$3 @ 0x1801A8611 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$6 @ 0x1801A8635 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$7 @ 0x1801A8641 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$7.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x1801BF959 (_IsUiLanguageRtl_--_1_--dtor$0.c)
 *     _CHX_MTF_DS::UDPEngine::SaveUDPEntries_::_1_::dtor$1 @ 0x18027A6DA (_CHX_MTF_DS--UDPEngine--SaveUDPEntries_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::~unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>(
        void **a1)
{
  operator delete[](*a1);
}
