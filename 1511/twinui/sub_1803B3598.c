/*
 * XREFs of sub_1803B3598 @ 0x1803B3598
 * Callers:
 *     sub_1803AB6CC @ 0x1803AB6CC (sub_1803AB6CC.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803B3414 @ 0x1803B3414 (sub_1803B3414.c)
 */

__int64 __fastcall sub_1803B3598(__int64 a1, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v2; // rbx
  unsigned int v5; // eax
  __int64 v6; // r8
  int v7; // edi
  struct DirectUI::Element *v8; // rdi
  struct DirectUI::Element *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  v5 = sub_18004C034(a1, 1);
  v7 = sub_18039F7F4(v5, L"Badge", v6, a2, 0LL, &v10);
  if ( v7 >= 0 )
  {
    v7 = DirectUI::Element::Add(a2, v10);
    if ( v7 < 0 )
    {
      DirectUI::Element::Destroy(v10, 1);
    }
    else
    {
      v8 = v10;
      if ( v10 && (unsigned int)sub_1803B3414((__int64)v10) )
        v2 = v8;
      *(_QWORD *)(a1 + 8) = v2;
      return v2 == 0LL ? 0x8000FFFF : 0;
    }
  }
  return (unsigned int)v7;
}
