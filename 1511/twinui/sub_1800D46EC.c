/*
 * XREFs of sub_1800D46EC @ 0x1800D46EC
 * Callers:
 *     sub_1800B2620 @ 0x1800B2620 (sub_1800B2620.c)
 *     sub_1800D4118 @ 0x1800D4118 (sub_1800D4118.c)
 *     sub_1800D43B4 @ 0x1800D43B4 (sub_1800D43B4.c)
 *     sub_18012B518 @ 0x18012B518 (sub_18012B518.c)
 *     sub_180294144 @ 0x180294144 (sub_180294144.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D46EC(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // r14
  __int64 v7; // rbx
  __int64 result; // rax

  v3 = (__int64 *)a1[3];
  if ( *v3 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *v3;
    *v3 = a2;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  result = a1[4];
  *(_QWORD *)(result + 8 * ((__int64)(a1[3] - a1[2]) >> 3)) = a3;
  a1[3] += 8LL;
  return result;
}
