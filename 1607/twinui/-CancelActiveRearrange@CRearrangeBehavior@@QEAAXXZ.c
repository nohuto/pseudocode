/*
 * XREFs of ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x1803E7E24
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x1803E8110 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1803E8A14 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRearrangeBehavior::CancelActiveRearrange(CRearrangeBehavior *this)
{
  if ( *((_BYTE *)this + 49) )
    (*(void (__fastcall **)(CRearrangeBehavior *))(*(_QWORD *)this + 176LL))(this);
}
