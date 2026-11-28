/*
 * XREFs of sub_1803F79D0 @ 0x1803F79D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F79D0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // edx
  int v11; // r9d
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v18; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v19; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  sub_1800905C0(&v18, (__int64)a2, a3, a4);
  v7 = sub_18004A30C(a1 - 40, (__int64)&dword_1805EEBE0, &v18);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v18 + 24LL))(v18, &v19);
    if ( v19 )
    {
      v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, _QWORD *))(*(_QWORD *)v19 + 376LL))(
              v19,
              &dword_1805EE428,
              a2);
      v7 = v12;
      if ( v12 >= 0 )
      {
LABEL_7:
        sub_1800905C0(&v19, v13, v14, v15);
        goto LABEL_8;
      }
      v11 = v12;
      v10 = 419;
    }
    else
    {
      v7 = -2147220991;
      v10 = 417;
      v11 = -2147220991;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v11);
    goto LABEL_7;
  }
LABEL_8:
  sub_1800905C0(&v18, v6, v8, v9);
  return (unsigned int)v7;
}
