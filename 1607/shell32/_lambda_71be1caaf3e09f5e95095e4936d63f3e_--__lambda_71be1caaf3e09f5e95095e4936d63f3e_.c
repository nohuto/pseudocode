/*
 * XREFs of _lambda_71be1caaf3e09f5e95095e4936d63f3e_::__lambda_71be1caaf3e09f5e95095e4936d63f3e_ @ 0x18056A178
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18056A310 (--_E-$CTaskWrapper@V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18056AFF0 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D084 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18056A1A8 (--1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_71be1caaf3e09f5e95095e4936d63f3e_::__lambda_71be1caaf3e09f5e95095e4936d63f3e_(__int64 *a1)
{
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::~UPTM_CreateUserPinnedTileShortcut((AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)(a1 + 3));
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1);
}
