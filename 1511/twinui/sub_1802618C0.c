/*
 * XREFs of sub_1802618C0 @ 0x1802618C0
 * Callers:
 *     sub_18026396C @ 0x18026396C (sub_18026396C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180263FD0 @ 0x180263FD0 (sub_180263FD0.c)
 */

__int64 *__fastcall sub_1802618C0(__int64 *a1, __m128i *a2, int *a3)
{
  int v3; // ebp
  __int64 v6; // rdi
  __int64 *result; // rax
  __m128i v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v3 = 0;
  v8 = *a2;
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*a2, 8)) )
  {
    v3 = sub_180263FD0(v8.m128i_i64[0], &v9);
  }
  else
  {
    v6 = a2->m128i_i64[0];
    v9 = a2->m128i_i64[0];
    if ( !v8.m128i_i64[0] )
    {
LABEL_7:
      sub_1801F49F0(a1);
      *a1 = v6;
      goto LABEL_8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8.m128i_i64[0] + 8LL))(v8.m128i_i64[0]);
  }
  if ( v3 >= 0 )
  {
    v6 = v9;
    goto LABEL_7;
  }
LABEL_8:
  result = a1;
  *a3 = v3;
  return result;
}
