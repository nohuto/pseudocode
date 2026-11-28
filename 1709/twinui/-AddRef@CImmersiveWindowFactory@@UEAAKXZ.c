/*
 * XREFs of ?AddRef@CImmersiveWindowFactory@@UEAAKXZ @ 0x180046080
 * Callers:
 *     ?QueryInterface@CImmersiveWindowFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800460B0 (-QueryInterface@CImmersiveWindowFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CImmersiveWindowFactory@@W7EAAKXZ @ 0x18010EC30 (-AddRef@CImmersiveWindowFactory@@W7EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WDI@EAAKXZ @ 0x18010EC40 (-AddRef@CImmersiveWindowFactory@@WDI@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WFI@EAAKXZ @ 0x18010EC50 (-AddRef@CImmersiveWindowFactory@@WFI@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WGA@EAAKXZ @ 0x18010EC60 (-AddRef@CImmersiveWindowFactory@@WGA@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WMA@EAAKXZ @ 0x18010EC70 (-AddRef@CImmersiveWindowFactory@@WMA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactory::AddRef(CImmersiveWindowFactory *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v3 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
