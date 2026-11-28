/*
 * XREFs of ?Release@CNewMenu@@UEAAKXZ @ 0x1804B1C90
 * Callers:
 *     ?Release@CNewMenu@@WBA@EAAKXZ @ 0x180182750 (-Release@CNewMenu@@WBA@EAAKXZ.c)
 *     ?Release@CNewMenu@@WBI@EAAKXZ @ 0x180182760 (-Release@CNewMenu@@WBI@EAAKXZ.c)
 *     ?Release@CNewMenu@@WCA@EAAKXZ @ 0x180182770 (-Release@CNewMenu@@WCA@EAAKXZ.c)
 *     CNewMenu_CreateInstance @ 0x1804B5180 (CNewMenu_CreateInstance.c)
 * Callees:
 *     ??_ECNewMenu@@EEAAPEAXI@Z @ 0x1804B0EC0 (--_ECNewMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CNewMenu::Release(CNewMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CNewMenu::`vector deleting destructor'(this, 1);
  return v1;
}
