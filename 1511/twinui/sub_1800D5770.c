/*
 * XREFs of sub_1800D5770 @ 0x1800D5770
 * Callers:
 *     sub_1801300A4 @ 0x1801300A4 (sub_1801300A4.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_1800D5770(RTL_SRWLOCK *a1, PVOID *a2)
{
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 5, &v7);
  *a2 = a1[4].Ptr;
  v4 = 0;
  if ( !a1[4].Ptr )
  {
    v4 = -2147467259;
    sub_1800E45D0(retaddr, 97LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", 2147500037LL);
  }
  sub_180141DD8(&v7);
  return v4;
}
