/*
 * XREFs of sub_18032AB30 @ 0x18032AB30
 * Callers:
 *     sub_18032953C @ 0x18032953C (sub_18032953C.c)
 *     sub_1803299F0 @ 0x1803299F0 (sub_1803299F0.c)
 *     sub_180329A50 @ 0x180329A50 (sub_180329A50.c)
 *     sub_18032B3D0 @ 0x18032B3D0 (sub_18032B3D0.c)
 * Callees:
 *     sub_18032A518 @ 0x18032A518 (sub_18032A518.c)
 *     sub_18032AF70 @ 0x18032AF70 (sub_18032AF70.c)
 *     sub_18032B664 @ 0x18032B664 (sub_18032B664.c)
 */

int __fastcall sub_18032AB30(__int64 a1, char a2)
{
  __int64 v4; // rcx
  int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx

  if ( (unsigned __int8)sub_18032AF70(a1) )
    DUIStopPVLAnimation(v4, 1LL);
  if ( !*(_BYTE *)(a1 + 212) )
    return DirectUI::Element::SetVisible((DirectUI::Element *)a1, 0);
  *(_BYTE *)(a1 + 329) = 1;
  if ( a2 && !*(_QWORD *)(a1 + 608) )
    sub_18032A518((DirectUI::Element *)a1, a1 + 568);
  result = sub_18032AF70(a1);
  if ( (_BYTE)result )
  {
    *(_BYTE *)(a1 + 328) = 1;
  }
  else
  {
    LOBYTE(v6) = 1;
    return sub_18032B664(v7, v6);
  }
  return result;
}
