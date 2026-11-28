/*
 * XREFs of sub_180119C28 @ 0x180119C28
 * Callers:
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_18017210F @ 0x18017210F (sub_18017210F.c)
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 */

void __fastcall sub_180119C28(_QWORD *a1)
{
  *a1 = &off_18060EFA8;
  sub_1800A35D0((__int64)a1);
  sub_1800A3A40((__int64)a1);
}
