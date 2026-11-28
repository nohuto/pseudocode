/*
 * XREFs of sub_180345138 @ 0x180345138
 * Callers:
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 * Callees:
 *     sub_180343AAC @ 0x180343AAC (sub_180343AAC.c)
 *     sub_180344EAC @ 0x180344EAC (sub_180344EAC.c)
 */

__int64 __fastcall sub_180345138(__int64 a1, __int64 a2)
{
  int v4; // ebx

  v4 = sub_180344EAC(a1, *(_QWORD *)(a2 + 56), a1 + 248);
  if ( v4 >= 0 )
    sub_180343AAC(a1, *(DirectUI::Element **)(a2 + 56), 0);
  return (unsigned int)v4;
}
