/*
 * XREFs of sub_1800BFE68 @ 0x1800BFE68
 * Callers:
 *     sub_18000CEB0 @ 0x18000CEB0 (sub_18000CEB0.c)
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 *     sub_180027370 @ 0x180027370 (sub_180027370.c)
 *     sub_180027550 @ 0x180027550 (sub_180027550.c)
 *     sub_180043884 @ 0x180043884 (sub_180043884.c)
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800B2620 @ 0x1800B2620 (sub_1800B2620.c)
 *     sub_1800BC8F0 @ 0x1800BC8F0 (sub_1800BC8F0.c)
 *     sub_1800BE6D0 @ 0x1800BE6D0 (sub_1800BE6D0.c)
 *     sub_1800BF030 @ 0x1800BF030 (sub_1800BF030.c)
 *     sub_1800BF4D0 @ 0x1800BF4D0 (sub_1800BF4D0.c)
 *     sub_1800BF6C0 @ 0x1800BF6C0 (sub_1800BF6C0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180105084 @ 0x180105084 (sub_180105084.c)
 *     sub_180114048 @ 0x180114048 (sub_180114048.c)
 *     sub_180117FA0 @ 0x180117FA0 (sub_180117FA0.c)
 *     sub_1801279D0 @ 0x1801279D0 (sub_1801279D0.c)
 *     sub_180128070 @ 0x180128070 (sub_180128070.c)
 *     sub_18012B518 @ 0x18012B518 (sub_18012B518.c)
 *     sub_1801E4968 @ 0x1801E4968 (sub_1801E4968.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1800BFE68(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  AcquireSRWLockExclusive(a2);
  *a1 = a2;
  return a1;
}
