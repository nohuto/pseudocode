/*
 * XREFs of sub_18046A0F0 @ 0x18046A0F0
 * Callers:
 *     sub_180461450 @ 0x180461450 (sub_180461450.c)
 *     sub_18046D098 @ 0x18046D098 (sub_18046D098.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046A0F0(__int64 a1, __int64 a2, bool *a3)
{
  int v6; // ebx
  int v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v9 = 0LL;
  sub_180008184(&v9);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v9);
  if ( v6 >= 0 )
  {
    v8 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *, __int64))(*(_QWORD *)v9 + 56LL))(
           v9,
           a2,
           0x10000000LL,
           &v8,
           -2LL);
    if ( v6 >= 0 )
      *a3 = v8 == 0;
  }
  sub_180008184(&v9);
  return (unsigned int)v6;
}
