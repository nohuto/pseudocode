/*
 * XREFs of ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x1802E198C
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x1802E1C50 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1802E24EC (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRearrangeBehavior::CancelActiveRearrange(CRearrangeBehavior *this)
{
  if ( this->_fIsActivelyRearranging )
    this->CancelRearrange(this);
}
