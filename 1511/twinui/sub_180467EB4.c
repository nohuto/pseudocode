/*
 * XREFs of sub_180467EB4 @ 0x180467EB4
 * Callers:
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 *     sub_180410C24 @ 0x180410C24 (sub_180410C24.c)
 *     sub_18046458C @ 0x18046458C (sub_18046458C.c)
 *     sub_180466CB8 @ 0x180466CB8 (sub_180466CB8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180467F74 @ 0x180467F74 (sub_180467F74.c)
 *     sub_1804680E8 @ 0x1804680E8 (sub_1804680E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180467EB4(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  a3[1] = 0LL;
  a3[2] = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v6 = sub_180467F74(a1, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v8 + 24LL))(
           v8,
           a2,
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 40),
           a3);
    if ( v6 >= 0 )
      sub_1804680E8(a1, a3);
  }
  sub_180008184(&v8);
  return (unsigned int)v6;
}
