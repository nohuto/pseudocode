/*
 * XREFs of sub_1801EF264 @ 0x1801EF264
 * Callers:
 *     sub_1801EEBE8 @ 0x1801EEBE8 (sub_1801EEBE8.c)
 *     sub_1801F76BC @ 0x1801F76BC (sub_1801F76BC.c)
 *     sub_1801F8180 @ 0x1801F8180 (sub_1801F8180.c)
 *     sub_1801FF4F0 @ 0x1801FF4F0 (sub_1801FF4F0.c)
 *     sub_180304C18 @ 0x180304C18 (sub_180304C18.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037F390 @ 0x18037F390 (sub_18037F390.c)
 *     sub_180380150 @ 0x180380150 (sub_180380150.c)
 *     sub_180570E70 @ 0x180570E70 (sub_180570E70.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1801EF264(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v6 = a2;
    sub_180007414(&v6);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
