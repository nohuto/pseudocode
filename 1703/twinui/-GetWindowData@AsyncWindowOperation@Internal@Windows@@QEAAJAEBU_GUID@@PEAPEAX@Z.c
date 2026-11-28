/*
 * XREFs of ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9A08
 * Callers:
 *     _lambda_122af858cc2621823f08b8bdcc255416_::operator() @ 0x1801C4150 (_lambda_122af858cc2621823f08b8bdcc255416_--operator().c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::operator() @ 0x1801C4990 (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--operator().c)
 *     _lambda_728d5297bcc969e7d53bc56e0e6c11ce_::operator() @ 0x1801C4B10 (_lambda_728d5297bcc969e7d53bc56e0e6c11ce_--operator().c)
 *     _lambda_74260a41db067705653f506b2f99db63_::operator() @ 0x1801C4DAC (_lambda_74260a41db067705653f506b2f99db63_--operator().c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::operator() @ 0x1801C4F18 (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1801C7140 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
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
