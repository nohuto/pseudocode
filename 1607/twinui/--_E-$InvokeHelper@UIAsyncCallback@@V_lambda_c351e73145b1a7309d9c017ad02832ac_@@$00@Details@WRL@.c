/*
 * XREFs of ??_E?$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029B0A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c351e73145b1a7309d9c017ad02832ac_::__lambda_c351e73145b1a7309d9c017ad02832ac_ @ 0x18029A6B0 (_lambda_c351e73145b1a7309d9c017ad02832ac_--__lambda_c351e73145b1a7309d9c017ad02832ac_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_c351e73145b1a7309d9c017ad02832ac_,1>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_c351e73145b1a7309d9c017ad02832ac_::__lambda_c351e73145b1a7309d9c017ad02832ac_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
