/*
 * XREFs of sub_1804891A0 @ 0x1804891A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804891A0(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // ebx
  DirectUI::TouchSelect *v3; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = *(DirectUI::TouchSelect **)(a1 + 248);
  if ( v3 )
    *a2 = DirectUI::TouchSelect::IsPopupOpen(v3);
  else
    return (unsigned int)-2147467259;
  return v2;
}
