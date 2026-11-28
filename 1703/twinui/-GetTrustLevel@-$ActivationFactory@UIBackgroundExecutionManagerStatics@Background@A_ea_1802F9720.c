/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z @ 0x1802F9720
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180131CB0 (-GetTrustLevel@-$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationMod.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *this,
        TrustLevel *trustLvl)
{
  Microsoft::WRL::Details::CreatorMap *entry; // rax

  entry = this->entry_;
  if ( entry )
    *trustLvl = (__int64)entry->getTrustLevel();
  else
    *trustLvl = FullTrust;
  return 0LL;
}
