/*
 * XREFs of ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18013D464
 * Callers:
 *     ??4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001AD3C (--4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z @ 0x18013E010 (-SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  v6 = v4;
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v6);
  return a1;
}
