/*
 * XREFs of ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802CDA40
 * Callers:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802CD128 (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 *     _lambda_27b7e7546914ddbe1d28eb4788757790_::operator() @ 0x1802CFA00 (_lambda_27b7e7546914ddbe1d28eb4788757790_--operator().c)
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x180371364 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180414EB0 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::CResultBase::MapErrorIfCanceled(Windows::Internal::CResultBase *this, HRESULT hr)
{
  unsigned int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = hr;
  if ( hr >= 0
    && this->_wpAsyncInfo->get_Status(this->_wpAsyncInfo, (ABI::Windows::Foundation::AsyncStatus *)&v4) >= 0
    && v4 == 2 )
  {
    return (unsigned int)-2147023673;
  }
  return v2;
}
