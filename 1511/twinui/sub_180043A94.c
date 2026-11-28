/*
 * XREFs of sub_180043A94 @ 0x180043A94
 * Callers:
 *     sub_180043A6C @ 0x180043A6C (sub_180043A6C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800108B0 @ 0x1800108B0 (sub_1800108B0.c)
 *     sub_180043BCC @ 0x180043BCC (sub_180043BCC.c)
 *     sub_18004B3E8 @ 0x18004B3E8 (sub_18004B3E8.c)
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 *     sub_1800DD7F8 @ 0x1800DD7F8 (sub_1800DD7F8.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_180136950 @ 0x180136950 (sub_180136950.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180043A94(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  int v4; // eax
  char v5; // r15
  int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int128 v14; // [rsp+58h] [rbp-18h] BYREF

  v13 = -2LL;
  v2 = *(_QWORD *)sub_180043BCC(*(_QWORD *)a1 + 208LL, *(_QWORD *)(a1 + 8));
  v11 = v2;
  sub_180007414(&v11);
  if ( !v2 )
  {
    sub_1801368F0(&v11);
    if ( (int)sub_1800DD7F8(*(_QWORD *)a1, **(_QWORD **)(a1 + 8), v7, 0, (__int64)&v11) < 0 )
      return sub_1801368F0(&v11);
    v2 = v11;
  }
  v3 = 0LL;
  v10 = 0LL;
  if ( !**(_QWORD **)(a1 + 16)
    || (sub_1801368F0(&v10),
        v4 = sub_1800108B0((__int64)&v10, **(_QWORD **)(a1 + 8), **(_QWORD **)(a1 + 16), v2, &v10),
        v3 = v10,
        v4 < 0) )
  {
    if ( v3 != v2 )
    {
      v9 = v2;
      sub_180007414(&v9);
      v9 = v3;
      v3 = v2;
      v10 = v2;
      sub_1801368F0(&v9);
    }
  }
  v5 = 0;
  if ( **(_DWORD **)(a1 + 24) != 2 )
    goto LABEL_5;
  v9 = 0LL;
  if ( (int)sub_18004B3E8(&v10, &v9) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 32LL))(v9, &v12) >= 0
    && v12 == 3
    && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 56LL))(v9, &v14) >= 0 )
  {
    *(_DWORD *)(**(_QWORD **)(a1 + 32) + 48LL) = 3;
    v8 = **(_QWORD **)(a1 + 32);
    *(_OWORD *)(v8 + 64) = v14;
    v5 = 1;
    *(_BYTE *)(v8 + 60) = 1;
    *(_DWORD *)(**(_QWORD **)(a1 + 32) + 56LL) = 1;
  }
  sub_1800DB3D8(&v9);
  if ( !v5 )
LABEL_5:
    sub_180136950(**(_QWORD **)(a1 + 32) + 40LL, v3);
  sub_1801368F0(&v10);
  return sub_1801368F0(&v11);
}
