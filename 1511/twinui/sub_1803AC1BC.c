/*
 * XREFs of sub_1803AC1BC @ 0x1803AC1BC
 * Callers:
 *     sub_18039B9D0 @ 0x18039B9D0 (sub_18039B9D0.c)
 *     sub_18039CF00 @ 0x18039CF00 (sub_18039CF00.c)
 *     sub_1803A3DAC @ 0x1803A3DAC (sub_1803A3DAC.c)
 *     sub_1803A45A0 @ 0x1803A45A0 (sub_1803A45A0.c)
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 *     sub_1803AB490 @ 0x1803AB490 (sub_1803AB490.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 *     sub_1803AF010 @ 0x1803AF010 (sub_1803AF010.c)
 *     sub_1803B0698 @ 0x1803B0698 (sub_1803B0698.c)
 *     sub_1803B26D0 @ 0x1803B26D0 (sub_1803B26D0.c)
 *     sub_1803B3990 @ 0x1803B3990 (sub_1803B3990.c)
 *     sub_1803B39CC @ 0x1803B39CC (sub_1803B39CC.c)
 *     sub_1803B49A0 @ 0x1803B49A0 (sub_1803B49A0.c)
 *     sub_1803B4F14 @ 0x1803B4F14 (sub_1803B4F14.c)
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 *     sub_1803B7F00 @ 0x1803B7F00 (sub_1803B7F00.c)
 *     sub_1803B82F0 @ 0x1803B82F0 (sub_1803B82F0.c)
 *     sub_1803B9AB0 @ 0x1803B9AB0 (sub_1803B9AB0.c)
 *     sub_1803B9D00 @ 0x1803B9D00 (sub_1803B9D00.c)
 *     sub_1803C1634 @ 0x1803C1634 (sub_1803C1634.c)
 *     sub_1803C1690 @ 0x1803C1690 (sub_1803C1690.c)
 * Callees:
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 *     sub_18057D660 @ 0x18057D660 (sub_18057D660.c)
 */

int __fastcall sub_1803AC1BC(DirectUI::Element *a1, _DWORD *a2)
{
  int result; // eax
  int v5; // edx

  result = sub_18057D5F4(a1, (unsigned int)(a2[2] - *a2), (unsigned int)(a2[3] - a2[1]));
  if ( result >= 0 )
  {
    result = sub_18057D660((_DWORD)a1, v5, a2[4], a2[2] - *a2, *a2);
    if ( result >= 0 )
      return DirectUI::Element::SetY(a1, a2[1]);
  }
  return result;
}
