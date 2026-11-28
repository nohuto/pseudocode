/*
 * XREFs of ??_G?$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029B0F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_ @ 0x18029A688 (_lambda_fe82df3078bec2c94874143f31bfc3d4_--__lambda_fe82df3078bec2c94874143f31bfc3d4_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_fe82df3078bec2c94874143f31bfc3d4_,1>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
