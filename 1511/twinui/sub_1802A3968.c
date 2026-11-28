/*
 * XREFs of sub_1802A3968 @ 0x1802A3968
 * Callers:
 *     sub_1802A4D30 @ 0x1802A4D30 (sub_1802A4D30.c)
 * Callees:
 *     sub_18005D1D0 @ 0x18005D1D0 (sub_18005D1D0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A3968(__int64 a1, int a2, int a3, __int64 *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+70h] [rbp+18h]

  v11 = a3;
  v10 = 0LL;
  sub_1800CA7D0(&v10);
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int64 *, __int64))(*(_QWORD *)a1 + 64LL))(
         a1,
         1LL,
         1LL,
         87LL,
         a2,
         &v10,
         -2LL);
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
