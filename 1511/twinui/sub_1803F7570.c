/*
 * XREFs of sub_1803F7570 @ 0x1803F7570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135360 @ 0x180135360 (sub_180135360.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F727C @ 0x1803F727C (sub_1803F727C.c)
 */

__int64 __fastcall sub_1803F7570(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  sub_180008184(&v14);
  v6 = sub_1803F727C(a1 - 72, &v14, v4, v5);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v7 = sub_180135360(&v14, (__int64 *)&v15);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, _QWORD *))(*(_QWORD *)v15 + 376LL))(
             v15,
             &dword_1805EE428,
             a2);
      v6 = v7;
      if ( v7 >= 0 )
      {
LABEL_7:
        sub_1800905C0(&v15, v9, v10, v11);
        goto LABEL_8;
      }
      v8 = 650;
    }
    else
    {
      v8 = 649;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v7);
    goto LABEL_7;
  }
LABEL_8:
  sub_180008184(&v14);
  return (unsigned int)v6;
}
