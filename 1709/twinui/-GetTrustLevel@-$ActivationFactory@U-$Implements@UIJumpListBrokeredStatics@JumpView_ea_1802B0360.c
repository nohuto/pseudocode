/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z @ 0x1802B0360
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180105F80 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Intern.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *this,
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
