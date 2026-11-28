/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x1802F8F80
 * Callers:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x1802F8D54 (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 *     _lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator() @ 0x1802FB750 (_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_--operator().c)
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
