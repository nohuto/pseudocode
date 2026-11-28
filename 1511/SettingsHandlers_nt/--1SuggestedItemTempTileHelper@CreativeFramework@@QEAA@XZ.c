/*
 * XREFs of ??1SuggestedItemTempTileHelper@CreativeFramework@@QEAA@XZ @ 0x180273ACC
 * Callers:
 *     _SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork_::_1_::dtor$5 @ 0x1802028FF (_SystemSettings--Start--StartShowSuggestedAppsGroup--DoGenericAsyncWork_--_1_--dtor$5.c)
 *     _CreativeFramework::SuggestedItemTileHelper::DeleteAllTilesInView_::_1_::dtor$0 @ 0x180273C4C (_CreativeFramework--SuggestedItemTileHelper--DeleteAllTilesInView_--_1_--dtor$0.c)
 *     _CreativeFramework::SuggestedItemTempTileHelper::MakeAndInitialize_::_1_::dtor$0 @ 0x18027430E (_CreativeFramework--SuggestedItemTempTileHelper--MakeAndInitialize_--_1_--dtor$0.c)
 *     _CreativeFramework::SuggestedItemTileHelper::MakeAndInitialize_::_1_::dtor$0 @ 0x1802743D6 (_CreativeFramework--SuggestedItemTileHelper--MakeAndInitialize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CreativeFramework::SuggestedItemTempTileHelper::~SuggestedItemTempTileHelper(
        CreativeFramework::SuggestedItemTempTileHelper *this)
{
  CreativeFramework::TileHelper::~TileHelper(this);
}
