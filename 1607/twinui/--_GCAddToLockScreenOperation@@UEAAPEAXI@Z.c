/*
 * XREFs of ??_GCAddToLockScreenOperation@@UEAAPEAXI@Z @ 0x180405CD0
 * Callers:
 *     _lambda_4108336522c3bc5834e721fe91fda3d1_::operator() @ 0x180405A5C (_lambda_4108336522c3bc5834e721fe91fda3d1_--operator().c)
 *     _lambda_a4fdb2478af7d4faaf92e2d16268ccc7_::operator() @ 0x180408674 (_lambda_a4fdb2478af7d4faaf92e2d16268ccc7_--operator().c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall CAddToLockScreenOperation::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CAddToLockScreenOperation::`vftable';
  CoTaskMemFree(this[3]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
