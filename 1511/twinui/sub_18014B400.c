/*
 * XREFs of sub_18014B400 @ 0x18014B400
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z @ 0x18014B8DE (--0exception@@QEAA@AEBV0@@Z.c)
 */

exception *__fastcall sub_18014B400(exception *a1, const struct exception *a2)
{
  exception::exception(a1, a2);
  *(_QWORD *)a1 = &off_18061AC08;
  return a1;
}
