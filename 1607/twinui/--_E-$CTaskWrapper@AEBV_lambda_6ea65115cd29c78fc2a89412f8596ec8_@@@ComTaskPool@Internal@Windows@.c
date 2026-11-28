/*
 * XREFs of ??_E?$CTaskWrapper@AEBV_lambda_6ea65115cd29c78fc2a89412f8596ec8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800426A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ec9840e5ef3ce407e75cf22fb805533b_::__lambda_ec9840e5ef3ce407e75cf22fb805533b_ @ 0x18004277C (_lambda_ec9840e5ef3ce407e75cf22fb805533b_--__lambda_ec9840e5ef3ce407e75cf22fb805533b_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ea65115cd29c78fc2a89412f8596ec8_ const &>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_ec9840e5ef3ce407e75cf22fb805533b_::__lambda_ec9840e5ef3ce407e75cf22fb805533b_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
