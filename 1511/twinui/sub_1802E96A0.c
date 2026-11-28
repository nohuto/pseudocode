/*
 * XREFs of sub_1802E96A0 @ 0x1802E96A0
 * Callers:
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 *     sub_1802EBA58 @ 0x1802EBA58 (sub_1802EBA58.c)
 *     sub_1802EC7BC @ 0x1802EC7BC (sub_1802EC7BC.c)
 *     sub_1802F1C9C @ 0x1802F1C9C (sub_1802F1C9C.c)
 *     sub_1802F1E74 @ 0x1802F1E74 (sub_1802F1E74.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1802E96A0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx

  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  v4 = (_QWORD *)(a1 + 56);
  *v4 = *(_QWORD *)(a2 + 56);
  sub_180007414(v4);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  sub_180007414((_QWORD *)(a1 + 64));
  *(_BYTE *)(a1 + 72) = *(_BYTE *)(a2 + 72);
  return a1;
}
