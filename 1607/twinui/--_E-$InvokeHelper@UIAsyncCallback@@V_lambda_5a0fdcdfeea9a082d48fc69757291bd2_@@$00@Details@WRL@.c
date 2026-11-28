/*
 * XREFs of ??_E?$InvokeHelper@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029B050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019EAA0 (-InternalRelease@-$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_5a0fdcdfeea9a082d48fc69757291bd2_,1>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
