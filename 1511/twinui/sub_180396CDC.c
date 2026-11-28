/*
 * XREFs of sub_180396CDC @ 0x180396CDC
 * Callers:
 *     sub_180322E90 @ 0x180322E90 (sub_180322E90.c)
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_1803A12E8 @ 0x1803A12E8 (sub_1803A12E8.c)
 *     sub_1803AEA54 @ 0x1803AEA54 (sub_1803AEA54.c)
 *     sub_1803BE854 @ 0x1803BE854 (sub_1803BE854.c)
 * Callees:
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 */

volatile signed __int32 **__fastcall sub_180396CDC(volatile signed __int32 **a1, char *a2)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(volatile signed __int32 **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    sub_1801F4F00(v4);
  return a1;
}
