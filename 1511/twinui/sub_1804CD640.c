/*
 * XREFs of sub_1804CD640 @ 0x1804CD640
 * Callers:
 *     sub_1804C9D30 @ 0x1804C9D30 (sub_1804C9D30.c)
 *     sub_1804C9EB0 @ 0x1804C9EB0 (sub_1804C9EB0.c)
 *     sub_1804CAE40 @ 0x1804CAE40 (sub_1804CAE40.c)
 *     sub_1804CB040 @ 0x1804CB040 (sub_1804CB040.c)
 *     sub_1804CB3A0 @ 0x1804CB3A0 (sub_1804CB3A0.c)
 *     sub_1804CC720 @ 0x1804CC720 (sub_1804CC720.c)
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1804CD640(RTL_SRWLOCK *a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1800D466C(a1 + 28, &v6);
  if ( a1[11].Ptr )
    v4 = sub_1800D330C(&a1[11].Ptr, (__int64)&stru_180625450, a2);
  else
    v4 = -2147467259;
  sub_180133920(&v6);
  return v4;
}
