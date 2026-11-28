/*
 * XREFs of sub_1805C2180 @ 0x1805C2180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C59C8 @ 0x1805C59C8 (sub_1805C59C8.c)
 */

__int64 __fastcall sub_1805C2180(__int64 a1, float a2, int a3, char a4)
{
  __int64 v4; // rcx

  v4 = a1 + 108;
  *(_BYTE *)(v4 + 144) = a4;
  *(float *)(v4 + 96) = a2;
  *(_DWORD *)(v4 + 100) = a3;
  sub_1805C59C8();
  return 0LL;
}
