/*
 * XREFs of sub_18030E6B0 @ 0x18030E6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_1803094C8 @ 0x1803094C8 (sub_1803094C8.c)
 */

void __fastcall sub_18030E6B0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  DirectUI::Element *v3; // [rsp+20h] [rbp-18h]
  unsigned int v4[4]; // [rsp+28h] [rbp-10h] BYREF
  char v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 - 96;
  if ( sub_18030546C(a1 - 96) )
  {
    v4[0] = 0;
    v3 = (DirectUI::Element *)sub_18030546C(v1);
    DirectUI::Element::StartDefer(v3, v4);
    v2 = sub_18030546C(v1);
    sub_1803094C8(v2 + 192, (__int64)&v5);
    if ( v4[0] )
      DirectUI::Element::EndDefer(v3, v4[0]);
  }
}
