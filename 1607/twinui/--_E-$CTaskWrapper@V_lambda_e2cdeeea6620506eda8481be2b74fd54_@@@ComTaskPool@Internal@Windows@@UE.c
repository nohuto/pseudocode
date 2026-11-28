/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180362520
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_ @ 0x1803621B8 (_lambda_e2cdeeea6620506eda8481be2b74fd54_--__lambda_e2cdeeea6620506eda8481be2b74fd54_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e2cdeeea6620506eda8481be2b74fd54_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
