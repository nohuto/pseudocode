/*
 * XREFs of sub_1800BF530 @ 0x1800BF530
 * Callers:
 *     sub_180040DA0 @ 0x180040DA0 (sub_180040DA0.c)
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1800BE6D0 @ 0x1800BE6D0 (sub_1800BE6D0.c)
 *     sub_1800BF350 @ 0x1800BF350 (sub_1800BF350.c)
 *     sub_1800BF500 @ 0x1800BF500 (sub_1800BF500.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1801052B0 @ 0x1801052B0 (sub_1801052B0.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     sub_1801120C0 @ 0x1801120C0 (sub_1801120C0.c)
 *     sub_1801E4968 @ 0x1801E4968 (sub_1801E4968.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1800BF530(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  AcquireSRWLockShared(a2);
  *a1 = a2;
  return a1;
}
