/*
 * XREFs of ?AddRef@CFSTransfer@@UEAAKXZ @ 0x1800D4270
 * Callers:
 *     ?AddRef@CFSTransfer@@W7EAAKXZ @ 0x18011BFC0 (-AddRef@CFSTransfer@@W7EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WBA@EAAKXZ @ 0x18011BFD0 (-AddRef@CFSTransfer@@WBA@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WBI@EAAKXZ @ 0x18011BFE0 (-AddRef@CFSTransfer@@WBI@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WCA@EAAKXZ @ 0x18011BFF0 (-AddRef@CFSTransfer@@WCA@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WCI@EAAKXZ @ 0x18011C000 (-AddRef@CFSTransfer@@WCI@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WDA@EAAKXZ @ 0x18011C010 (-AddRef@CFSTransfer@@WDA@EAAKXZ.c)
 *     ?AddRef@CFSTransfer@@WDI@EAAKXZ @ 0x18011C020 (-AddRef@CFSTransfer@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::AddRef(CFSTransfer *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) + 1);
  *((_DWORD *)this + 16) = result;
  return result;
}
