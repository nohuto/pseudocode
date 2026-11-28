/*
 * XREFs of sub_1800DDA20 @ 0x1800DDA20
 * Callers:
 *     sub_1800DD7F8 @ 0x1800DD7F8 (sub_1800DD7F8.c)
 * Callees:
 *     sub_180010A30 @ 0x180010A30 (sub_180010A30.c)
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800DDA20(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v10; // eax
  __int64 v11; // rdx
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h]
  __int64 v14; // [rsp+40h] [rbp-40h]
  volatile signed __int32 *v15; // [rsp+48h] [rbp-38h] BYREF
  int v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+8h]

  v19 = -2LL;
  *a3 = 0LL;
  pv = 0LL;
  v13 = -1LL;
  v14 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 112LL))(a2, &pv);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 891LL;
LABEL_19:
    v7 = (unsigned int)v5;
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, int *))(**(_QWORD **)(a1 + 160) + 24LL))(
         *(_QWORD *)(a1 + 160),
         pv,
         &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 894LL;
    goto LABEL_19;
  }
  if ( v16 != 1 )
  {
    v6 = -2147023728;
    v7 = 2147943568LL;
    v8 = 898LL;
LABEL_5:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v7);
    goto LABEL_6;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64 *))(**(_QWORD **)(a1 + 160) + 40LL))(
         *(_QWORD *)(a1 + 160),
         pv,
         &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 901LL;
    goto LABEL_19;
  }
  v5 = sub_180010A30(a1, 0LL, 0LL, v17, &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 903LL;
    goto LABEL_19;
  }
  v15 = 0LL;
  v10 = sub_180049C90((__int64 *)&v15, &v18);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 906LL;
LABEL_22:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v10);
    goto LABEL_14;
  }
  v10 = sub_1800DD07C(a1, 2, v15, a3);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 907LL;
    goto LABEL_22;
  }
  v6 = 0;
LABEL_14:
  sub_1801368F0(&v15);
LABEL_6:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  return v6;
}
