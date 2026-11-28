/*
 * XREFs of ??_G?$InvokeHelper@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180006CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_c350dc82613f10ce6b4faee88b01099b_,1>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
