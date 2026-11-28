/*
 * XREFs of sub_180252478 @ 0x180252478
 * Callers:
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_1802F23FC @ 0x1802F23FC (sub_1802F23FC.c)
 *     sub_18038662C @ 0x18038662C (sub_18038662C.c)
 *     sub_180386924 @ 0x180386924 (sub_180386924.c)
 *     sub_1803871A8 @ 0x1803871A8 (sub_1803871A8.c)
 *     sub_18051E378 @ 0x18051E378 (sub_18051E378.c)
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 *     sub_18051EDA4 @ 0x18051EDA4 (sub_18051EDA4.c)
 *     sub_18051F174 @ 0x18051F174 (sub_18051F174.c)
 *     sub_1805A0790 @ 0x1805A0790 (sub_1805A0790.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 */

bool __fastcall sub_180252478(_QWORD *a1, __int128 *a2)
{
  __int128 v2; // xmm0
  bool v3; // bl
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v2 = *a2;
  v6 = *((_DWORD *)a2 + 4);
  v5 = v2;
  pvar.vt = 0;
  v3 = (int)sub_18004D9F0(a1, (__int64)&v5, &pvar) >= 0;
  PropVariantClear(&pvar);
  return v3;
}
