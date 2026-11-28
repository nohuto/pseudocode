/*
 * XREFs of ?GetProductType@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800D6D68
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetProductType(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this)
{
  return std::_Atomic_uchar::operator unsigned char((__int64)this + 2);
}
