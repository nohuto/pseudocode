/*
 * XREFs of ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x180430300
 * Callers:
 *     ?Release@CCopyMoveToMenu@@W7EAAKXZ @ 0x18011D630 (-Release@CCopyMoveToMenu@@W7EAAKXZ.c)
 *     ?Release@CCopyMoveToMenu@@WBA@EAAKXZ @ 0x18011D640 (-Release@CCopyMoveToMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyMoveToMenu@@WCA@EAAKXZ @ 0x18011D650 (-Release@CCopyMoveToMenu@@WCA@EAAKXZ.c)
 *     CCopyToMenu_CreateInstance @ 0x180431170 (CCopyToMenu_CreateInstance.c)
 *     CMoveToMenu_CreateInstance @ 0x180431300 (CMoveToMenu_CreateInstance.c)
 * Callees:
 *     ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x18042E968 (--_ECCopyMoveToMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToMenu::Release(CCopyMoveToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CCopyMoveToMenu::`vector deleting destructor'(this, 1);
  return v1;
}
