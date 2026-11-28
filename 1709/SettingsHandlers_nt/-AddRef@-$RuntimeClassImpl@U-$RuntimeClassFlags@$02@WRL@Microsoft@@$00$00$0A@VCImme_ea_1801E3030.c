/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E3030
 * Callers:
 *     ?AddRef@CImmersiveWindowFactory@@WDI@EAAKXZ @ 0x180043090 (-AddRef@CImmersiveWindowFactory@@WDI@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WGA@EAAKXZ @ 0x1800430A0 (-AddRef@CImmersiveWindowFactory@@WGA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800430B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFa.c)
 *     ?AddRef@CImmersiveWindowFactory@@WFI@EAAKXZ @ 0x1800430C0 (-AddRef@CImmersiveWindowFactory@@WFI@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WMA@EAAKXZ @ 0x1800430D0 (-AddRef@CImmersiveWindowFactory@@WMA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 208);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 208), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
