/*
 * XREFs of ?Release@CExtractConstIcon@@UEAAKXZ @ 0x180473E00
 * Callers:
 *     ?Release@CExtractConstIcon@@W7EAAKXZ @ 0x18011E1D0 (-Release@CExtractConstIcon@@W7EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBA@EAAKXZ @ 0x18011E1E0 (-Release@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBI@EAAKXZ @ 0x18011E1F0 (-Release@CExtractConstIcon@@WBI@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCA@EAAKXZ @ 0x18011E200 (-Release@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCI@EAAKXZ @ 0x18011E210 (-Release@CExtractConstIcon@@WCI@EAAKXZ.c)
 *     CExtractConstIcon_CreateInstance @ 0x1804740A0 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     ??_GCExtractConstIcon@@AEAAPEAXI@Z @ 0x1804739D4 (--_GCExtractConstIcon@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CExtractConstIcon::Release(CExtractConstIcon *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CExtractConstIcon::`scalar deleting destructor'(this);
  return v1;
}
