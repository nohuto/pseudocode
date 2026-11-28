/*
 * XREFs of sub_1805188A8 @ 0x1805188A8
 * Callers:
 *     sub_180518FF0 @ 0x180518FF0 (sub_180518FF0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805187C0 @ 0x1805187C0 (sub_1805187C0.c)
 *     sub_180518C64 @ 0x180518C64 (sub_180518C64.c)
 */

__int64 __fastcall sub_1805188A8(unsigned __int8 *a1)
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
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v13; // [rsp+80h] [rbp+20h] BYREF

  v6 = (volatile signed __int32 *)*((_QWORD *)a1 + 1);
  v1 = v6;
  sub_180007414(&v6);
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v1 + 24LL))(v1, &v7);
  if ( v3 < 0 )
    sub_180145174((int)retaddr, 13, (int)"shell\\inc\\objectarrayadapter.h", v3);
  sub_1805187C0((__int64)&v8, (__int64)&v6, 0);
  sub_1805187C0((__int64)&v10, (__int64)&v6, v7);
  while ( v8 != v10 || v9[1] != v11[1] )
  {
    v4 = v9[0];
    v13 = v9[0];
    if ( v9[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9[0] + 8LL))(v9[0]);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *a1);
    sub_180008184(&v13);
    ++v8;
    sub_180518C64(&v8);
  }
  sub_180008184(v11);
  sub_180008184(v9);
  return sub_18008C238(&v6);
}
