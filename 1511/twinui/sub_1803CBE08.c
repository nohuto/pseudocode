/*
 * XREFs of sub_1803CBE08 @ 0x1803CBE08
 * Callers:
 *     sub_1803CC150 @ 0x1803CC150 (sub_1803CC150.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CBE08(_QWORD *a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rsi
  unsigned __int64 i; // rbp
  __int64 v5; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 88LL))(*a1);
  v3 = 0LL;
  for ( i = result; v3 < i; ++v3 )
  {
    v6 = 0LL;
    v5 = *a1;
    sub_1800CA7D0(&v6);
    if ( (*(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v5 + 96LL))(v5, v3, &v6) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    result = sub_1800CA7D0(&v6);
  }
  return result;
}
