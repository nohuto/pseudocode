/*
 * XREFs of sub_1803A1140 @ 0x1803A1140
 * Callers:
 *     sub_18039B060 @ 0x18039B060 (sub_18039B060.c)
 * Callees:
 *     sub_1803A27E0 @ 0x1803A27E0 (sub_1803A27E0.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_1803A1140(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v4; // rdx

  v2 = a2;
  if ( (a2 & 1) != 0 )
    *(_BYTE *)(*(_QWORD *)(a1 + 104) + 28LL) = 1;
  if ( (a2 & 0x10) != 0 )
  {
    LOBYTE(a2) = 1;
    sub_1805A43A8(*(_QWORD *)(a1 + 112), a2);
  }
  if ( (v2 & 4) != 0 )
  {
    *(_BYTE *)(a1 + 137) = 1;
    LOBYTE(v4) = DirectUI::Element::GetMouseWithin((DirectUI::Element *)(a1 - 360));
    sub_1803A27E0(a1 - 360, v4);
  }
  return 0LL;
}
