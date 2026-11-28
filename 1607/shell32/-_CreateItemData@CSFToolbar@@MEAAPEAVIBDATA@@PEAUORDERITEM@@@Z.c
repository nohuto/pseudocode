/*
 * XREFs of ?_CreateItemData@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@@Z @ 0x180517750
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

struct IBDATA *__fastcall CSFToolbar::_CreateItemData(CSFToolbar *this, struct ORDERITEM *a2)
{
  struct IBDATA *result; // rax

  result = (struct IBDATA *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( result )
  {
    *((_DWORD *)result + 2) = 1;
    *(_QWORD *)result = &IBDATA::`vftable';
    *((_QWORD *)result + 3) = a2;
  }
  return result;
}
