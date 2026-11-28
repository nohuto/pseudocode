/*
 * XREFs of sub_1803F73C4 @ 0x1803F73C4
 * Callers:
 *     sub_1803F6DE0 @ 0x1803F6DE0 (sub_1803F6DE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_18009066C @ 0x18009066C (sub_18009066C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F73C4(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  char *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+18h]
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp+28h] BYREF
  __int64 v18; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v19; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v17 = 0LL;
  sub_1800905C0((volatile signed __int32 **)&v17, (__int64)a2, a3, a4);
  v7 = sub_18004A30C(a1, (__int64)&dword_1805EEBE0, &v17);
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    while ( v17 && (int)sub_18009066C(&v17, &v18) < 0 )
    {
      v10 = (char *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), volatile signed __int32 **))(*v17)[3])(
                      v17,
                      &v19);
      sub_1800904D8((volatile signed __int32 **)&v17, v10);
      sub_1800905C0(&v19, v11, v12, v13);
    }
    v14 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      v7 = 0;
      *a2 = v14;
    }
    else
    {
      v7 = -2147023728;
      sub_1800E45D0(
        (int)retaddr,
        715,
        (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        -2147023728);
    }
    sub_180008184(&v18);
  }
  sub_1800905C0((volatile signed __int32 **)&v17, v6, v8, v9);
  return (unsigned int)v7;
}
