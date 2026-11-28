/*
 * XREFs of sub_1803F68F0 @ 0x1803F68F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F68F0(__int64 a1, int a2, int a3, _QWORD *a4)
{
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v19; // [rsp+40h] [rbp+8h] BYREF
  __int64 v20; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v20 = 0LL;
  v6 = a3;
  v7 = a2;
  sub_180008184(&v20);
  v9 = sub_18004A30C(a1 - 64, (__int64)&unk_1805F7380, &v20);
  if ( v9 >= 0 )
  {
    v19 = 0LL;
    v12 = v20;
    sub_1800905C0(&v19, v8, v10, v11);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, volatile signed __int32 **))(*(_QWORD *)v12 + 72LL))(
           v12,
           v7,
           v6,
           &v19);
    if ( v9 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, _QWORD *))(*(_QWORD *)v19 + 376LL))(
              v19,
              &dword_1805EE428,
              a4);
      v9 = v16;
      if ( v16 < 0 )
        sub_1800E45D0((int)retaddr, 587, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v16);
    }
    sub_1800905C0(&v19, v13, v14, v15);
  }
  sub_180008184(&v20);
  return (unsigned int)v9;
}
