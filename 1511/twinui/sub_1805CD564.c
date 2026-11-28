/*
 * XREFs of sub_1805CD564 @ 0x1805CD564
 * Callers:
 *     sub_1805CD090 @ 0x1805CD090 (sub_1805CD090.c)
 * Callees:
 *     sub_1805CBE28 @ 0x1805CBE28 (sub_1805CBE28.c)
 *     sub_1805CC964 @ 0x1805CC964 (sub_1805CC964.c)
 */

void __fastcall sub_1805CD564(__int64 a1, DirectUI::Element *a2, int a3)
{
  unsigned __int64 i; // rbx
  unsigned int v8[4]; // [rsp+28h] [rbp-10h] BYREF

  v8[0] = 0;
  DirectUI::Element::StartDefer(a2, v8);
  sub_1805CC964(a2, *(_QWORD *)(a1 + 64) != 0LL, a3);
  for ( i = 0LL; i < *(_QWORD *)(a1 + 64); ++i )
    sub_1805CBE28(a2, **(_QWORD **)(*(_QWORD *)(a1 + 56) + 8 * i));
  if ( v8[0] )
    DirectUI::Element::EndDefer(a2, v8[0]);
}
