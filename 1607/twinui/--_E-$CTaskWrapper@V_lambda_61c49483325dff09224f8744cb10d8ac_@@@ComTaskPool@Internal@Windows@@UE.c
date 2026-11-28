/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_61c49483325dff09224f8744cb10d8ac_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18056CC40
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_61c49483325dff09224f8744cb10d8ac_::__lambda_61c49483325dff09224f8744cb10d8ac_ @ 0x18056C894 (_lambda_61c49483325dff09224f8744cb10d8ac_--__lambda_61c49483325dff09224f8744cb10d8ac_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_61c49483325dff09224f8744cb10d8ac_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_61c49483325dff09224f8744cb10d8ac_::__lambda_61c49483325dff09224f8744cb10d8ac_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
