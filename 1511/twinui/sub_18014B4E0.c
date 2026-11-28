/*
 * XREFs of sub_18014B4E0 @ 0x18014B4E0
 * Callers:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18014B634 @ 0x18014B634 (sub_18014B634.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z @ 0x18014B8C6 (--0exception@@QEAA@AEBQEBD@Z.c)
 */

exception *__fastcall sub_18014B4E0(exception *a1, char *a2)
{
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  exception::exception(a1, (const char *const *)&v4);
  *(_QWORD *)a1 = &off_18061AC18;
  return a1;
}
