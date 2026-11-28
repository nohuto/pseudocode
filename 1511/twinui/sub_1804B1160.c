/*
 * XREFs of sub_1804B1160 @ 0x1804B1160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 */

void __fastcall sub_1804B1160(__int64 a1)
{
  struct DirectUI::Event *v2; // rax
  _QWORD *v3; // rcx
  void *v4; // rcx
  DirectUI::Element *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)sub_18038E75C(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64 *)&v5) >= 0 )
  {
    v2 = (struct DirectUI::Event *)sub_180056694(0x20uLL);
    if ( v2 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      v3 = &off_18075DA38;
      if ( *(_DWORD *)(a1 + 16) )
        v3 = &off_18075DA40;
      *((_QWORD *)v2 + 1) = *v3;
      DirectUI::Element::_PostEvent(v5, v2, 33784);
    }
  }
  v4 = *(void **)(a1 + 32);
  if ( v4 )
    SetEvent(v4);
}
