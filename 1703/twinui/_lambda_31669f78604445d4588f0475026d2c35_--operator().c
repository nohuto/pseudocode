/*
 * XREFs of _lambda_31669f78604445d4588f0475026d2c35_::operator() @ 0x18044C614
 * Callers:
 *     OneCoreDataHelpers::EnumerateAllAppsListTiles__lambda_8a1c3c197708a95ffa2b61c20f847125___ @ 0x18044B890 (OneCoreDataHelpers--EnumerateAllAppsListTiles__lambda_8a1c3c197708a95ffa2b61c20f847125___.c)
 *     OneCoreDataHelpers::EnumerateViews__lambda_b6cc30c4975333c38d62849d1f73b3bc___ @ 0x18044BAC0 (OneCoreDataHelpers--EnumerateViews__lambda_b6cc30c4975333c38d62849d1f73b3bc___.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20____0 @ 0x18044BA20 (OneCoreDataHelpers--EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20____0.c)
 */

__int64 __fastcall lambda_31669f78604445d4588f0475026d2c35_::operator()(
        ITileViewInformation *viewInfo,
        ITileViewInformation *a2)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  OneCoreDataHelpers::EnumerateAllAppsListTiles::__l2::<lambda_31669f78604445d4588f0475026d2c35>::()::__l4::<lambda_145c1ec32769963f7cd52f66bf13fb20> TileCallback; // [rsp+30h] [rbp+8h] BYREF

  TileCallback.ItemCallback = (const SttExperienceManager::AddMessage::__l103::<lambda_8a1c3c197708a95ffa2b61c20f847125> *)viewInfo->__vftable;
  v2 = OneCoreDataHelpers::EnumerateAllTiles__lambda_145c1ec32769963f7cd52f66bf13fb20____0(
         a2,
         (ITileInfo *)&TileCallback);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x6Fu, "internal\\shell\\inc\\onecoredatahelpers.h", v2);
  return v3;
}
