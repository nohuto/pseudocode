/*
 * XREFs of sub_180464478 @ 0x180464478
 * Callers:
 *     sub_180466AA0 @ 0x180466AA0 (sub_180466AA0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804623F8 @ 0x1804623F8 (sub_1804623F8.c)
 *     sub_180462990 @ 0x180462990 (sub_180462990.c)
 *     sub_180466850 @ 0x180466850 (sub_180466850.c)
 */

// Hidden C++ exception states: #wind=2
int *__fastcall sub_180464478(__int64 a1)
{
  __int64 v2; // r14
  int *result; // rax
  volatile signed __int32 *v4; // [rsp+50h] [rbp+8h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  sub_180462990(&v5);
  v2 = v5;
  **(_DWORD **)(a1 + 16) = v5 == 0 ? 0x8007000E : 0;
  if ( **(int **)(a1 + 16) >= 0 )
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, __int64))a1)(*(_QWORD *)a1, v2);
  result = *(int **)(a1 + 16);
  if ( *result >= 0 )
  {
    v4 = 0LL;
    sub_1800B27BC(&v4);
    **(_DWORD **)(a1 + 16) = sub_1804623F8(v2, &iid, &v4);
    if ( **(int **)(a1 + 16) >= 0 )
      **(_DWORD **)(a1 + 16) = sub_1800B7950(*(__int64 **)(a1 + 8), (__int64)&iid, (__int64)v4, 1);
    result = (int *)sub_1800B27BC(&v4);
  }
  if ( v2 )
  {
    v5 = 0LL;
    return (int *)sub_180466850(v2 + 16);
  }
  return result;
}
