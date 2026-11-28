/*
 * XREFs of sub_18046E480 @ 0x18046E480
 * Callers:
 *     sub_18046AF50 @ 0x18046AF50 (sub_18046AF50.c)
 *     sub_18046B0A0 @ 0x18046B0A0 (sub_18046B0A0.c)
 *     sub_18046B1C0 @ 0x18046B1C0 (sub_18046B1C0.c)
 *     sub_18046D108 @ 0x18046D108 (sub_18046D108.c)
 *     sub_1804705A4 @ 0x1804705A4 (sub_1804705A4.c)
 *     sub_1804709C8 @ 0x1804709C8 (sub_1804709C8.c)
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 *     sub_180470F44 @ 0x180470F44 (sub_180470F44.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 */

__int64 __fastcall sub_18046E480(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // ebx
  int v4; // edx

  result = 1LL;
  if ( a1[54] != 1 )
  {
    v3 = 790;
    if ( a1[56] == 1 )
      v3 = 950;
    v4 = (int)(v3 * sub_18004C034(950LL, 0)) / 100;
    result = 0LL;
    if ( a1[55] < v4 )
      return 2LL;
  }
  return result;
}
