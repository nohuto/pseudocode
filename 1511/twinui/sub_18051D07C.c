/*
 * XREFs of sub_18051D07C @ 0x18051D07C
 * Callers:
 *     sub_18051CE60 @ 0x18051CE60 (sub_18051CE60.c)
 * Callees:
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_18051D07C(__int64 a1)
{
  char v2; // al

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  v2 = sub_180155C70();
  *(_DWORD *)(a1 + 32) = -2147024875;
  *(_DWORD *)(a1 + 36) = 65538;
  *(_DWORD *)(a1 + 40) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 32) = sub_180058198(&stru_18075DE60, 0x10002u);
  sub_1800B83EC(a1 + 16);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = off_18069DCA8;
  *(_QWORD *)(a1 + 16) = off_18069DCB0;
  sub_18005806C((_QWORD *)(a1 + 56), 0LL);
  return a1;
}
