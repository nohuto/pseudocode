/*
 * XREFs of sub_1801343F8 @ 0x1801343F8
 * Callers:
 *     sub_180006AC0 @ 0x180006AC0 (sub_180006AC0.c)
 *     sub_180062B90 @ 0x180062B90 (sub_180062B90.c)
 *     sub_1803E7FA0 @ 0x1803E7FA0 (sub_1803E7FA0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 */

volatile signed __int32 **__fastcall sub_1801343F8(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_1800FD908(&v5);
  }
  return a1;
}
