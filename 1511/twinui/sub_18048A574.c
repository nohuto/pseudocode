/*
 * XREFs of sub_18048A574 @ 0x18048A574
 * Callers:
 *     sub_180489700 @ 0x180489700 (sub_180489700.c)
 *     sub_1804899C0 @ 0x1804899C0 (sub_1804899C0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18048A574(__int64 a1, __int64 a2)
{
  const unsigned __int16 *ContentString; // rax
  int v5; // ebx
  const unsigned __int16 *v7[4]; // [rsp+38h] [rbp-20h] BYREF
  struct DirectUI::Value *v8; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 112) && *(_QWORD *)(a1 + 128) )
  {
    v8 = 0LL;
    memset(v7, 0, 24);
    ContentString = DirectUI::Element::GetContentString(*(DirectUI::Element **)(a1 + 128), &v8);
    v5 = sub_1801EF84C((__int64)v7, (HMODULE)&_ImageBase, 1018LL, ContentString, a2);
    if ( v5 >= 0 )
      v5 = DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 112), v7[0]);
    sub_1800C57DC((__int64)v7);
    sub_18021A9A4(&v8);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
