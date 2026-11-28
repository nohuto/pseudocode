/*
 * XREFs of sub_1804AD620 @ 0x1804AD620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 */

void __fastcall sub_1804AD620(__int64 a1)
{
  struct DirectUI::Event *v2; // rax
  void *v3; // rcx
  DirectUI::Element *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)sub_18038E75C(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), (__int64 *)&v4) >= 0 )
  {
    v2 = (struct DirectUI::Event *)sub_180056694(0x20uLL);
    if ( v2 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 1) = off_18075D9D8;
      DirectUI::Element::_PostEvent(v4, v2, 33784);
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SetEvent(v3);
}
