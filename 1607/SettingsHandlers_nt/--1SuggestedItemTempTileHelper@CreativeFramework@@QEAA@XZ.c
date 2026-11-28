/*
 * XREFs of ??1SuggestedItemTempTileHelper@CreativeFramework@@QEAA@XZ @ 0x1802DF308
 * Callers:
 *     _SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork_::_1_::dtor$1 @ 0x1802373B1 (_SystemSettings--Start--StartShowSuggestedAppsGroup--DoGenericAsyncWork_--_1_--dtor$1.c)
 *     _CreativeFramework::SuggestedItemTileHelper::DeleteAllTilesInView_::_1_::dtor$0 @ 0x1802DF50C (_CreativeFramework--SuggestedItemTileHelper--DeleteAllTilesInView_--_1_--dtor$0.c)
 *     _CreativeFramework::SuggestedItemTempTileHelper::MakeAndInitialize_::_1_::dtor$0 @ 0x1802DFBBE (_CreativeFramework--SuggestedItemTempTileHelper--MakeAndInitialize_--_1_--dtor$0.c)
 *     _CreativeFramework::SuggestedItemTileHelper::MakeAndInitialize_::_1_::dtor$0 @ 0x1802DFC86 (_CreativeFramework--SuggestedItemTileHelper--MakeAndInitialize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CreativeFramework::SuggestedItemTempTileHelper::~SuggestedItemTempTileHelper(
        CreativeFramework::SuggestedItemTempTileHelper *this)
{
  CreativeFramework::TileHelper::~TileHelper(this);
}
