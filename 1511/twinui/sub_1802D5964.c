/*
 * XREFs of sub_1802D5964 @ 0x1802D5964
 * Callers:
 *     sub_1802D5924 @ 0x1802D5924 (sub_1802D5924.c)
 * Callees:
 *     sub_18005D1D0 @ 0x18005D1D0 (sub_18005D1D0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D5964(__int64 *a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+50h] [rbp+18h]

  v11 = a3;
  v10 = 0LL;
  sub_1800CA7D0(&v10);
  v6 = *a1;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, int, __int64 *))(v6 + 64))(
         a1,
         1LL,
         1LL,
         87LL,
         3,
         &v10);
  if ( v7 < 0 || (v7 = sub_18005D1D0(v10, v11), v7 < 0) )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = v10;
    v10 = 0LL;
  }
  *a4 = v8;
  sub_1800CA7D0(&v10);
  return (unsigned int)v7;
}
