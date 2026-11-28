/*
 * XREFs of sub_180395670 @ 0x180395670
 * Callers:
 *     sub_1803954A4 @ 0x1803954A4 (sub_1803954A4.c)
 * Callees:
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 *     sub_1803955B8 @ 0x1803955B8 (sub_1803955B8.c)
 *     sub_1803955FC @ 0x1803955FC (sub_1803955FC.c)
 */

__int64 __fastcall sub_180395670(__int64 a1)
{
  char v2; // al
  __int64 v3; // rdx

  sub_1803955FC(a1);
  v2 = sub_180155C70();
  sub_1803955B8((_DWORD *)(a1 + 32), v3, v2 == 0 ? 2 : 0);
  *(_QWORD *)a1 = off_18067D4E0;
  *(_QWORD *)(a1 + 8) = off_18067D528;
  *(_QWORD *)(a1 + 16) = off_18067D570;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  RegisterPVLBehaviorFactory();
  return a1;
}
