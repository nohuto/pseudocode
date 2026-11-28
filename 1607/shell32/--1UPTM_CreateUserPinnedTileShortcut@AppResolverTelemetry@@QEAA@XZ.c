/*
 * XREFs of ??1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18056A1A8
 * Callers:
 *     _lambda_71be1caaf3e09f5e95095e4936d63f3e_::__lambda_71be1caaf3e09f5e95095e4936d63f3e_ @ 0x18056A178 (_lambda_71be1caaf3e09f5e95095e4936d63f3e_--__lambda_71be1caaf3e09f5e95095e4936d63f3e_.c)
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18056AFF0 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A81E4 (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::~UPTM_CreateUserPinnedTileShortcut(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::`vftable';
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
