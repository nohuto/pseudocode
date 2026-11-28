/*
 * XREFs of ?TransformApplicationViewError@@YAXPEAJ@Z @ 0x1802A0BC4
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C5B0 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@$00@Details@.c)
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C600 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@$00@Details@.c)
 * Callees:
 *     <none>
 */

void __fastcall TransformApplicationViewError(int *a1)
{
  if ( *a1 == -2147023496 || *a1 == -2147024890 )
  {
    *a1 = -2147024809;
  }
  else if ( *a1 == -2147467260 )
  {
    *a1 = 0;
  }
}
