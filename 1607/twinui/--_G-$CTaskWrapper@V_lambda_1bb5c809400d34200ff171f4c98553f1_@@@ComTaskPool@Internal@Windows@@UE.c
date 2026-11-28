/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_1bb5c809400d34200ff171f4c98553f1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180433540
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1bb5c809400d34200ff171f4c98553f1_::__lambda_1bb5c809400d34200ff171f4c98553f1_ @ 0x180433510 (_lambda_1bb5c809400d34200ff171f4c98553f1_--__lambda_1bb5c809400d34200ff171f4c98553f1_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1bb5c809400d34200ff171f4c98553f1_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_1bb5c809400d34200ff171f4c98553f1_::__lambda_1bb5c809400d34200ff171f4c98553f1_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
