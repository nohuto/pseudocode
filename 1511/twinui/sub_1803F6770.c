/*
 * XREFs of sub_1803F6770 @ 0x1803F6770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012C37C @ 0x18012C37C (sub_18012C37C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F6770(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  double v4; // xmm1_8
  double v5; // xmm2_8
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  HWND v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // edx
  int v18; // r9d
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  volatile signed __int32 *v24; // [rsp+20h] [rbp-30h] BYREF
  volatile signed __int32 *v25; // [rsp+28h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  volatile signed __int32 *v27; // [rsp+70h] [rbp+20h] BYREF
  tagPOINT Point; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v27 = 0LL;
  sub_1800905C0(&v27, a2, a3, (__int64)a4);
  v9 = sub_18004A30C(a1 - 16, (__int64)&dword_1805EEBE0, &v27);
  if ( v9 >= 0 )
  {
    v12 = (HWND)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 328LL))(v27);
    if ( !v12 )
    {
      v9 = -2147418113;
      sub_1800E45D0(
        (int)retaddr,
        299,
        (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        -2147418113);
      goto LABEL_10;
    }
    Point.x = (int)v4;
    Point.y = (int)v5;
    ScreenToClient(v12, &Point);
    v13 = (__int64 *)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **, tagPOINT *))(*(_QWORD *)v27 + 128LL))(
                       v27,
                       &v25,
                       &Point);
    sub_18012C37C((__int64 *)&v24, *v13);
    sub_1800905C0(&v25, v14, v15, v16);
    if ( v24 )
    {
      v19 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, _QWORD *))(*(_QWORD *)v24 + 376LL))(
              v24,
              &dword_1805EEBD0,
              a4);
      v9 = v19;
      if ( v19 >= 0 )
      {
LABEL_9:
        sub_1800905C0(&v24, v20, v21, v22);
        goto LABEL_10;
      }
      v18 = v19;
      v17 = 307;
    }
    else
    {
      v9 = -2147023728;
      v17 = 305;
      v18 = -2147023728;
    }
    sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v18);
    goto LABEL_9;
  }
LABEL_10:
  sub_1800905C0(&v27, v8, v10, v11);
  return (unsigned int)v9;
}
