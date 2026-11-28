/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z @ 0x1803733D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::GetTrustLevel(
        Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *this,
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
