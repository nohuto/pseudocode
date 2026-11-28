/*
 * XREFs of sub_18005D124 @ 0x18005D124
 * Callers:
 *     sub_180076310 @ 0x180076310 (sub_180076310.c)
 * Callees:
 *     sub_18005D1D0 @ 0x18005D1D0 (sub_18005D1D0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005D124(__int64 *a1, int a2, unsigned int a3, _QWORD *a4)
{
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h]

  v12 = a3;
  v11 = 0LL;
  sub_1800CA7D0(&v11);
  v7 = *a1;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, int, __int64 *))(v7 + 64))(
         a1,
         1LL,
         1LL,
         87LL,
         a2,
         &v11);
  if ( v8 < 0 || (v8 = sub_18005D1D0(v11, v12), v8 < 0) )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = v11;
    v11 = 0LL;
  }
  *a4 = v9;
  sub_1800CA7D0(&v11);
  return (unsigned int)v8;
}
