/*
 * XREFs of sub_1803AFAF0 @ 0x1803AFAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803C1BDC @ 0x1803C1BDC (sub_1803C1BDC.c)
 */

__int64 __fastcall sub_1803AFAF0(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 343) = a2;
  *(_BYTE *)(a1 + 380) = a2;
  sub_1803C1BDC();
  return sub_1803B07A8(a1 - 416);
}
