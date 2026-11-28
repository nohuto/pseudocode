/*
 * XREFs of sub_1804E95CC @ 0x1804E95CC
 * Callers:
 *     sub_1804E98F0 @ 0x1804E98F0 (sub_1804E98F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18011B524 @ 0x18011B524 (sub_18011B524.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E9570 @ 0x1804E9570 (sub_1804E9570.c)
 *     sub_1804E984C @ 0x1804E984C (sub_1804E984C.c)
 */

__int64 __fastcall sub_1804E95CC(__int64 a1)
{
  volatile signed __int32 *v1; // rdi
  int v3; // eax
  __int64 v4; // rbx
  volatile signed __int32 *v6; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v13; // [rsp+70h] [rbp+10h] BYREF

  v6 = *(volatile signed __int32 **)(a1 + 24);
  v1 = v6;
  sub_180007414(&v6);
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v1 + 24LL))(v1, &v7);
  if ( v3 < 0 )
    sub_180145174((int)retaddr, 13, (int)"Shell\\inc\\ObjectArrayAdapter.h", v3);
  sub_1804E9570((__int64)&v8, (__int64)&v6, 0);
  sub_1804E9570((__int64)&v10, (__int64)&v6, v7);
  while ( v8 != v10 || v9[1] != v11[1] )
  {
    v4 = v9[0];
    v13 = v9[0];
    if ( v9[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9[0] + 8LL))(v9[0]);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
      v4,
      *(_QWORD *)a1,
      *(unsigned int *)(a1 + 8),
      *(_QWORD *)(a1 + 16));
    sub_18011B524(&v13);
    ++v8;
    sub_1804E984C(&v8);
  }
  sub_18011B524(v11);
  sub_18011B524(v9);
  return sub_18008C238(&v6);
}
