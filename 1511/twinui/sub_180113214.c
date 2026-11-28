/*
 * XREFs of sub_180113214 @ 0x180113214
 * Callers:
 *     sub_18013F0FC @ 0x18013F0FC (sub_18013F0FC.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180113214(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( a1[4] != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v11 = a1[4];
    a1[4] = a2;
    sub_1800CA7D0(&v11);
  }
  sub_1800B55AC(a1 + 5, a3);
  if ( a1[6] != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v11 = a1[6];
    a1[6] = a4;
    sub_1800CA7D0(&v11);
  }
  sub_1800D14D8(a1 + 7, a5);
  sub_1800B55AC(a1 + 8, a6);
  return sub_180112F08((__int64)a1);
}
