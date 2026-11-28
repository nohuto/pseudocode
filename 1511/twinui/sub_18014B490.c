/*
 * XREFs of sub_18014B490 @ 0x18014B490
 * Callers:
 *     sub_18014B5E0 @ 0x18014B5E0 (sub_18014B5E0.c)
 * Callees:
 *     ??0exception@@QEAA@XZ @ 0x18014B8BA (--0exception@@QEAA@XZ.c)
 */

exception *__fastcall sub_18014B490(exception *a1)
{
  exception::exception(a1);
  *(_QWORD *)a1 = &off_18061AC28;
  return a1;
}
