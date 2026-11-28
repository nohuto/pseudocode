/*
 * XREFs of sub_1802E97D0 @ 0x1802E97D0
 * Callers:
 *     sub_1802E9D7C @ 0x1802E9D7C (sub_1802E9D7C.c)
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 */

__int64 __fastcall sub_1802E97D0(__int64 a1, __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  sub_180006C98((__int64 *)(a1 + 56), (__int64 *)(a2 + 56));
  sub_180006C98((__int64 *)(a1 + 64), (__int64 *)(a2 + 64));
  *(_BYTE *)(a1 + 72) = *(_BYTE *)(a2 + 72);
  return a1;
}
