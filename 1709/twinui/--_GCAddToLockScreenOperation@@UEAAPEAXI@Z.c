/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802CD2F0
 * Callers:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802CD128 (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 *     _lambda_27b7e7546914ddbe1d28eb4788757790_::operator() @ 0x1802CFA00 (_lambda_27b7e7546914ddbe1d28eb4788757790_--operator().c)
 * Callees:
 *     <none>
 */

CAddToLockScreenOperation *__fastcall CAddToLockScreenOperation::`scalar deleting destructor'(
        CAddToLockScreenOperation *this,
        char a2)
{
  this->__vftable = (CAddToLockScreenOperation_vtbl *)CAddToLockScreenOperation::`vftable';
  CoTaskMemFree(this->_pszAppUserModelId);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
