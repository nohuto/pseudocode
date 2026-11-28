/*
 * XREFs of sub_1805CD6B0 @ 0x1805CD6B0
 * Callers:
 *     sub_1805CD100 @ 0x1805CD100 (sub_1805CD100.c)
 * Callees:
 *     sub_1805CC01C @ 0x1805CC01C (sub_1805CC01C.c)
 */

void __fastcall sub_1805CD6B0(DirectUI::Element *a1, __int64 a2)
{
  unsigned int v5[4]; // [rsp+28h] [rbp-10h] BYREF

  v5[0] = 0;
  DirectUI::Element::StartDefer(a1, v5);
  sub_1805CC01C(a1, a2);
  if ( v5[0] )
    DirectUI::Element::EndDefer(a1, v5[0]);
}
