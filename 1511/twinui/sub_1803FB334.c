/*
 * XREFs of sub_1803FB334 @ 0x1803FB334
 * Callers:
 *     sub_1803FB148 @ 0x1803FB148 (sub_1803FB148.c)
 *     sub_1803FBD30 @ 0x1803FBD30 (sub_1803FBD30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FA45C @ 0x1803FA45C (sub_1803FA45C.c)
 */

__int64 __fastcall sub_1803FB334(__int64 a1, __int128 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  volatile signed __int32 *v6; // r8
  volatile signed __int32 *v7; // rdx
  __int64 v9[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v10; // [rsp+30h] [rbp-58h] BYREF
  __int128 v11; // [rsp+40h] [rbp-48h] BYREF
  __int128 v12; // [rsp+50h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v9[0] = 0LL;
  v4 = sub_1803FA45C((_QWORD *)(a1 + 32), v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9[0] + 32LL))(v9[0], &v12);
    v6 = *(volatile signed __int32 **)(a1 + 40);
    v7 = *(volatile signed __int32 **)(a1 + 32);
    v10 = v12;
    v5 = 0;
    *a2 = *sub_18011EDD0(&v11, v7, v6, &v10);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 465, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v4);
  }
  sub_180008184(v9);
  return v5;
}
