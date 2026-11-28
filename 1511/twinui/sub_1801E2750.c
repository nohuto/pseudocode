/*
 * XREFs of sub_1801E2750 @ 0x1801E2750
 * Callers:
 *     sub_1801DCCD0 @ 0x1801DCCD0 (sub_1801DCCD0.c)
 *     sub_1803D83B4 @ 0x1803D83B4 (sub_1803D83B4.c)
 *     sub_180413060 @ 0x180413060 (sub_180413060.c)
 *     sub_180467E0C @ 0x180467E0C (sub_180467E0C.c)
 *     sub_18046806C @ 0x18046806C (sub_18046806C.c)
 *     sub_18048DC28 @ 0x18048DC28 (sub_18048DC28.c)
 *     sub_18048DD20 @ 0x18048DD20 (sub_18048DD20.c)
 *     sub_18048DD60 @ 0x18048DD60 (sub_18048DD60.c)
 *     sub_18048DFC0 @ 0x18048DFC0 (sub_18048DFC0.c)
 *     sub_18048E000 @ 0x18048E000 (sub_18048E000.c)
 *     sub_18048E038 @ 0x18048E038 (sub_18048E038.c)
 *     sub_18048E100 @ 0x18048E100 (sub_18048E100.c)
 *     sub_18048E140 @ 0x18048E140 (sub_18048E140.c)
 *     sub_18048E234 @ 0x18048E234 (sub_18048E234.c)
 *     sub_18048E888 @ 0x18048E888 (sub_18048E888.c)
 *     sub_180491DD0 @ 0x180491DD0 (sub_180491DD0.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1801E2750(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  *a1 = a2;
  AcquireSRWLockShared(a2);
  return a1;
}
