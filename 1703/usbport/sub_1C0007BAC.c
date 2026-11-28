/*
 * XREFs of sub_1C0007BAC @ 0x1C0007BAC
 * Callers:
 *     sub_1C001D608 @ 0x1C001D608 (sub_1C001D608.c)
 *     sub_1C0039D2C @ 0x1C0039D2C (sub_1C0039D2C.c)
 * Callees:
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C0007BAC(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rbx
  int v6; // eax

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3);
  *(_WORD *)(a3 + 4) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
  if ( (*(_DWORD *)(v3 + 1320) & 0x10) != 0 )
    *(_DWORD *)(a3 + 128) = 2;
  else
    *(_DWORD *)(a3 + 128) = 1;
  *(_DWORD *)(a3 + 152) = 2;
  *(_QWORD *)(a3 + 184) = a3 + 176;
  *(_QWORD *)(a3 + 176) = a3 + 176;
  *(_QWORD *)(a3 + 208) = a3 + 200;
  *(_QWORD *)(a3 + 200) = a3 + 200;
  *(_OWORD *)(a3 + 132) = *(_OWORD *)a2;
  *(_WORD *)(a3 + 148) = *(_WORD *)(a2 + 16);
  *(_WORD *)(a3 + 488) = *(_WORD *)(a3 + 140);
  *(_WORD *)(a3 + 490) = *(_WORD *)(a3 + 142);
  v6 = *(_DWORD *)(a3 + 128);
  *(_QWORD *)(a3 + 92) = 1LL;
  *(_BYTE *)(a3 + 90) = 0;
  *(_DWORD *)(a3 + 520) = v6;
  *(_QWORD *)(a3 + 480) = a3;
  *(_WORD *)(a3 + 84) = 1287;
  *(_DWORD *)(a3 + 86) = 0x400000;
  *(_DWORD *)(a3 + 80) = 1215326544;
  return sub_1C000B740(a3, 1);
}
