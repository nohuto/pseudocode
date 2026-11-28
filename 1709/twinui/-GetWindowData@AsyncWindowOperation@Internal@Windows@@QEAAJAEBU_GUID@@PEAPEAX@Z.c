/*
 * XREFs of ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A7178
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_05e79d7f12573bc3daeb05cdbb7663a4_::operator() @ 0x1801A20EC (_lambda_05e79d7f12573bc3daeb05cdbb7663a4_--operator().c)
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::operator() @ 0x1801A23DC (_lambda_30e42324c814e2e1385d83f1852056a1_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator() @ 0x1801A2A68 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--operator().c)
 *     _lambda_d838e472a86289f86eb0de5f3333b8bf_::operator() @ 0x1801A2D54 (_lambda_d838e472a86289f86eb0de5f3333b8bf_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1801A4880 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::GetWindowData(
        Windows::Internal::AsyncWindowOperation *this,
        const _GUID *ppvObject,
        void **riid)
{
  __int64 result; // rax

  *riid = 0LL;
  result = Windows::Internal::AsyncWindowOperation::EnsureWindowData(this);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(Windows::Internal::AsyncWindowOperation::CWindowData *, GUID *, void **))this->_spWindowData.ptr_->QueryInterface)(
             this->_spWindowData.ptr_,
             &GUID_f023a4aa_aa29_4e31_beac_d0244519d81a,
             riid);
  return result;
}
