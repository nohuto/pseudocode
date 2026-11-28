/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x18017FBF8
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$3 @ 0x1801823C4 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$6 @ 0x1801823E8 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$6.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x1801933C1 (_IsUiLanguageRtl_--_1_--dtor$0.c)
 *     _CreativeFramework::TileHelper::InitializeTileDataLayer_::_1_::dtor$4 @ 0x180274246 (_CreativeFramework--TileHelper--InitializeTileDataLayer_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(void **a1)
{
  operator delete[](*a1);
}
