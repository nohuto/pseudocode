/*
 * XREFs of sub_180521224 @ 0x180521224
 * Callers:
 *     sub_180520840 @ 0x180520840 (sub_180520840.c)
 * Callees:
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1805216C4 @ 0x1805216C4 (sub_1805216C4.c)
 */

unsigned __int16 __fastcall sub_180521224(__int64 a1, __int64 a2)
{
  unsigned __int16 result; // ax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8

  result = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
  if ( result == *(_WORD *)(a1 + 218) || result == *(_WORD *)(a1 + 216) )
  {
    if ( *(_DWORD *)(a2 + 20) == 1 )
    {
      v5 = sub_1802AD7D0(*(_QWORD *)a2);
      v7 = 2LL;
      return sub_1805216C4(v6, v5, v7);
    }
    if ( *(_DWORD *)(a2 + 20) == 2 || *(_DWORD *)(a2 + 20) == 5 )
    {
      v5 = sub_1802AD7D0(*(_QWORD *)a2);
      v7 = 0LL;
      return sub_1805216C4(v6, v5, v7);
    }
  }
  return result;
}
