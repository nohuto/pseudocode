/*
 * XREFs of sub_1803F7188 @ 0x1803F7188
 * Callers:
 *     sub_1803F74C0 @ 0x1803F74C0 (sub_1803F74C0.c)
 *     sub_1803F7920 @ 0x1803F7920 (sub_1803F7920.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F727C @ 0x1803F727C (sub_1803F727C.c)
 */

__int64 __fastcall sub_1803F7188(__int64 a1, _DWORD *a2, _DWORD *a3, __int64 a4)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  _DWORD v13[4]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  volatile signed __int32 *v16; // [rsp+70h] [rbp+40h] BYREF
  int v17; // [rsp+78h] [rbp+48h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  v16 = 0LL;
  sub_1800905C0(&v16, (__int64)a2, (__int64)a3, a4);
  v8 = sub_18004A30C(a1, (__int64)&dword_1805EEBE0, &v16);
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    sub_180008184(&v15);
    v8 = sub_1803F727C(a1, &v15);
    if ( v8 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, int *, _DWORD *))(*(_QWORD *)v15 + 80LL))(
              v15,
              v16,
              &v17,
              v13);
      v8 = v11;
      if ( v11 >= 0 )
      {
        if ( a2 )
          *a2 = v17;
        if ( a3 )
          *a3 = v13[0];
        v8 = 0;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 750, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v11);
      }
    }
    sub_180008184(&v15);
  }
  sub_1800905C0(&v16, v7, v9, v10);
  return (unsigned int)v8;
}
