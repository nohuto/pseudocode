/*
 * XREFs of sub_1803A10D0 @ 0x1803A10D0
 * Callers:
 *     sub_18039AF10 @ 0x18039AF10 (sub_18039AF10.c)
 * Callees:
 *     sub_1803A27E0 @ 0x1803A27E0 (sub_1803A27E0.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_1803A10D0(__int64 a1, char a2)
{
  __int64 v4; // rdx

  if ( (a2 & 1) != 0 )
    *(_BYTE *)(*(_QWORD *)(a1 + 104) + 28LL) = 0;
  if ( (a2 & 0x10) != 0 )
    sub_1805A43A8(*(_QWORD *)(a1 + 112), 0LL);
  if ( (a2 & 4) != 0 )
  {
    *(_BYTE *)(a1 + 137) = 0;
    LOBYTE(v4) = DirectUI::Element::GetMouseWithin((DirectUI::Element *)(a1 - 360));
    sub_1803A27E0(a1 - 360, v4);
  }
  return 0LL;
}
