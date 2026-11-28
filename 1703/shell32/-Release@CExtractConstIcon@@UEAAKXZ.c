/*
 * XREFs of ?Release@CExtractConstIcon@@UEAAKXZ @ 0x180471630
 * Callers:
 *     ?Release@CExtractConstIcon@@W7EAAKXZ @ 0x18011DA30 (-Release@CExtractConstIcon@@W7EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBA@EAAKXZ @ 0x18011DA40 (-Release@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBI@EAAKXZ @ 0x18011DA50 (-Release@CExtractConstIcon@@WBI@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCA@EAAKXZ @ 0x18011DA60 (-Release@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCI@EAAKXZ @ 0x18011DA70 (-Release@CExtractConstIcon@@WCI@EAAKXZ.c)
 *     CExtractConstIcon_CreateInstance @ 0x1804718D0 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     ??_GCExtractConstIcon@@AEAAPEAXI@Z @ 0x180471204 (--_GCExtractConstIcon@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CExtractConstIcon::Release(_RTL_CRITICAL_SECTION *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this[1].LockCount);
  if ( !v1 && this )
    CExtractConstIcon::`scalar deleting destructor'(this);
  return v1;
}
