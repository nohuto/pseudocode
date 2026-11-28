/*
 * XREFs of sub_18039E070 @ 0x18039E070
 * Callers:
 *     sub_18039BF50 @ 0x18039BF50 (sub_18039BF50.c)
 * Callees:
 *     sub_1803ABF44 @ 0x1803ABF44 (sub_1803ABF44.c)
 *     sub_1805CA898 @ 0x1805CA898 (sub_1805CA898.c)
 */

__int64 __fastcall sub_18039E070(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 432);
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 272) )
    {
      LOBYTE(a2) = 1;
      sub_1803ABF44(v3, a2);
    }
    DirectUI::Element::SortChildren(
      *(DirectUI::Element **)(a1 + 432),
      (int (*)(const void *, const void *))sub_1803ABFE0);
    return sub_1805CA898(*(_QWORD *)(a1 + 432));
  }
  return result;
}
