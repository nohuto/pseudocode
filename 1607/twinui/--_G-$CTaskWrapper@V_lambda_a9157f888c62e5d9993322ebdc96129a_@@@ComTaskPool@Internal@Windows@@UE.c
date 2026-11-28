/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804EF520
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_ @ 0x1804EF3EC (_lambda_a9157f888c62e5d9993322ebdc96129a_--__lambda_a9157f888c62e5d9993322ebdc96129a_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a9157f888c62e5d9993322ebdc96129a_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
