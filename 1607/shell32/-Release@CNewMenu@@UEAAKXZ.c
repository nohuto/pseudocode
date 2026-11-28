/*
 * XREFs of ?Release@CNewMenu@@UEAAKXZ @ 0x180154400
 * Callers:
 *     CNewMenu_CreateInstance @ 0x180152F40 (CNewMenu_CreateInstance.c)
 *     ?Release@CNewMenu@@WBA@EAAKXZ @ 0x1801BFC20 (-Release@CNewMenu@@WBA@EAAKXZ.c)
 *     ?Release@CNewMenu@@WBI@EAAKXZ @ 0x1801BFC30 (-Release@CNewMenu@@WBI@EAAKXZ.c)
 *     ?Release@CNewMenu@@WCA@EAAKXZ @ 0x1801BFC40 (-Release@CNewMenu@@WCA@EAAKXZ.c)
 * Callees:
 *     ??_ECNewMenu@@EEAAPEAXI@Z @ 0x180154740 (--_ECNewMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CNewMenu::Release(CNewMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CNewMenu::`vector deleting destructor'(this, 1u);
  return v1;
}
