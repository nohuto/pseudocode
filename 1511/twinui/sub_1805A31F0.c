/*
 * XREFs of sub_1805A31F0 @ 0x1805A31F0
 * Callers:
 *     sub_1805A4F40 @ 0x1805A4F40 (sub_1805A4F40.c)
 * Callees:
 *     sub_1805A2CE8 @ 0x1805A2CE8 (sub_1805A2CE8.c)
 */

__int64 __fastcall sub_1805A31F0(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a1 + 280) && !*(_DWORD *)(a1 + 40) )
  {
    sub_1805A2CE8(a1);
    AddPointerInteractionContext(*(_QWORD *)(a1 + 216), *(unsigned int *)(a2 + 40));
    DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 168), 0);
    *(_BYTE *)(a1 + 211) = 1;
  }
  return sub_1805A93E0(a1, a2);
}
