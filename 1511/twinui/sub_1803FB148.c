/*
 * XREFs of sub_1803FB148 @ 0x1803FB148
 * Callers:
 *     sub_1803FAE64 @ 0x1803FAE64 (sub_1803FAE64.c)
 *     sub_1803FB130 @ 0x1803FB130 (sub_1803FB130.c)
 *     sub_1803FB950 @ 0x1803FB950 (sub_1803FB950.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_1803FA684 @ 0x1803FA684 (sub_1803FA684.c)
 *     sub_1803FA878 @ 0x1803FA878 (sub_1803FA878.c)
 *     sub_1803FAC48 @ 0x1803FAC48 (sub_1803FAC48.c)
 *     sub_1803FB334 @ 0x1803FB334 (sub_1803FB334.c)
 */

void __fastcall sub_1803FB148(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // r8
  int v7; // eax
  int v8; // edx
  unsigned int v9; // edx
  __int64 v10; // [rsp+20h] [rbp-59h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-51h]
  __int128 v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v13[2]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v14[128]; // [rsp+50h] [rbp-29h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]
  volatile signed __int32 *v16; // [rsp+E0h] [rbp+67h] BYREF
  int v17; // [rsp+F0h] [rbp+77h] BYREF
  int v18; // [rsp+F4h] [rbp+7Bh]
  __int64 v19; // [rsp+F8h] [rbp+7Fh] BYREF

  sub_1803C8B54(a1 + 184, (__int64)v14);
  v16 = *(volatile signed __int32 **)(a1 + 16);
  sub_180007414(&v16);
  sub_180088B08((__int64 *)v13, (__int64 *)&v16, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v16);
  v19 = a1;
  if ( a2 == -1 )
    a2 = 0;
  sub_180007414(&v19);
  v4 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 504) = 3;
  *(_DWORD *)(a1 + 88) = 0;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 440LL))(v4, *(_QWORD *)(a1 + 24), a2);
  if ( a2 == 2 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 464LL))(*(_QWORD *)(a1 + 40));
  }
  else if ( *(_DWORD *)(a1 + 108) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 200LL))(*(_QWORD *)(a1 + 40), a1 + 92);
  }
  v10 = a1;
  sub_180007414(&v10);
  v11 = a2;
  if ( a2 == 1 )
  {
    v9 = 4;
  }
  else
  {
    if ( a2 != 2 )
    {
      v5 = *(_QWORD *)(a1 + 48);
      v16 = 0LL;
      (*(void (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 48LL))(v5, &v16);
      v12 = 0LL;
      sub_1803FB334(a1, &v12);
      v17 = v12 + *(_DWORD *)(a1 + 56);
      v18 = DWORD1(v12) + *(_DWORD *)(a1 + 60);
      v7 = sub_1803FA878(a1, (__int64)&v17, v6, (__int64)&v10);
      if ( v7 < 0 )
      {
        v8 = 341;
LABEL_15:
        sub_180145174((int)retaddr, v8, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v7);
        sub_1803FAC48((unsigned int *)&v10);
        goto LABEL_16;
      }
      goto LABEL_16;
    }
    v9 = 0;
  }
  v7 = sub_1803FA684(a1, v9, (__int64)&v10);
  if ( v7 < 0 )
  {
    v8 = 323;
    goto LABEL_15;
  }
LABEL_16:
  sub_180008184(&v10);
  sub_180008184(&v19);
  sub_180088A04(v13);
  sub_1800E85E0((__int64)v14);
}
