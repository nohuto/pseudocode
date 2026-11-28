/*
 * XREFs of ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x1804B8FB0
 * Callers:
 *     ?Release@CCopyMoveToMenu@@W7EAAKXZ @ 0x1801BFAD0 (-Release@CCopyMoveToMenu@@W7EAAKXZ.c)
 *     ?Release@CCopyMoveToMenu@@WBA@EAAKXZ @ 0x1801BFAE0 (-Release@CCopyMoveToMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyMoveToMenu@@WCA@EAAKXZ @ 0x1801BFAF0 (-Release@CCopyMoveToMenu@@WCA@EAAKXZ.c)
 *     CCopyToMenu_CreateInstance @ 0x1804BA010 (CCopyToMenu_CreateInstance.c)
 *     CMoveToMenu_CreateInstance @ 0x1804BA190 (CMoveToMenu_CreateInstance.c)
 * Callees:
 *     ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x1804B780C (--_ECCopyMoveToMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToMenu::Release(CCopyMoveToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CCopyMoveToMenu::`vector deleting destructor'(this, 1);
  return v1;
}
