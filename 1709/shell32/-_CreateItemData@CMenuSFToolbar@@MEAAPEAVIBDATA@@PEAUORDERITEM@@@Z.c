/*
 * XREFs of ?_CreateItemData@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@@Z @ 0x1804A9DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

struct IBDATA *__fastcall CMenuSFToolbar::_CreateItemData(CMenuSFToolbar *this, struct ORDERITEM *a2)
{
  struct IBDATA *result; // rax

  result = (struct IBDATA *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( result )
  {
    *((_QWORD *)result + 4) = 0LL;
    *(_QWORD *)result = &CMenuData::`vftable';
    *((_DWORD *)result + 2) = 1;
    *((_QWORD *)result + 3) = a2;
  }
  return result;
}
