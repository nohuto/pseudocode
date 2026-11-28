/*
 * XREFs of sub_18026427C @ 0x18026427C
 * Callers:
 *     sub_180263C40 @ 0x180263C40 (sub_180263C40.c)
 *     sub_1802644B0 @ 0x1802644B0 (sub_1802644B0.c)
 *     sub_180264730 @ 0x180264730 (sub_180264730.c)
 *     sub_180264B00 @ 0x180264B00 (sub_180264B00.c)
 *     sub_18026ECA0 @ 0x18026ECA0 (sub_18026ECA0.c)
 *     sub_1802705F0 @ 0x1802705F0 (sub_1802705F0.c)
 *     sub_180270D50 @ 0x180270D50 (sub_180270D50.c)
 *     sub_180271230 @ 0x180271230 (sub_180271230.c)
 * Callees:
 *     sub_180260A08 @ 0x180260A08 (sub_180260A08.c)
 *     sub_180260DD8 @ 0x180260DD8 (sub_180260DD8.c)
 *     sub_180441A10 @ 0x180441A10 (sub_180441A10.c)
 */

__int64 sub_18026427C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, ...)
{
  unsigned int v4; // edi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+50h] [rbp+28h] BYREF

  va_start(va, a4);
  v9 = a4;
  v4 = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    sub_180260DD8(&v8, &v9, (unsigned int *)va);
    if ( v8 )
    {
      v4 = sub_180260A08(a2, a3, v8);
      sub_180441A10(v8);
    }
  }
  return v4;
}
