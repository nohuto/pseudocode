/*
 * XREFs of sub_1804FB2E0 @ 0x1804FB2E0
 * Callers:
 *     sub_1804FB2E0 @ 0x1804FB2E0 (sub_1804FB2E0.c)
 *     sub_1804FB7A4 @ 0x1804FB7A4 (sub_1804FB7A4.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FAACC @ 0x1804FAACC (sub_1804FAACC.c)
 *     sub_1804FB2E0 @ 0x1804FB2E0 (sub_1804FB2E0.c)
 */

__int64 __fastcall sub_1804FB2E0(int a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 *a6)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // esi
  unsigned int v11; // ebx
  bool v12; // di
  __int64 v13; // rdi
  __int64 v14; // rax
  bool i; // [rsp+30h] [rbp-38h]
  unsigned int v17; // [rsp+34h] [rbp-34h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h] BYREF
  __int64 *v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+58h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+20h]
  int v27; // [rsp+A8h] [rbp+40h]

  v27 = a4;
  v20 = 0LL;
  v19 = 0LL;
  *a6 = 0LL;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v17) < 0
    || a5 >= v17
    || (sub_180008184((__int64 *)&v19),
        (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 **))(*(_QWORD *)a4 + 32LL))(
          a4,
          a5,
          dword_1806D40F0,
          &v19) < 0)
    || (*(unsigned __int8 (__fastcall **)(__int64 *))(*v19 + 24))(v19)
    || (*(unsigned __int8 (__fastcall **)(__int64 *))(*v19 + 32))(v19) )
  {
    v8 = -2147024809;
  }
  else
  {
    v22[0] = 0LL;
    sub_180008184(v22);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 112LL))(a2, v22);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v18 = 0LL;
      v9 = v22[0];
      sub_180008184(&v18);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, a3, &v18);
      if ( v8 >= 0 )
      {
        v10 = -2147319765;
        v11 = a5;
        v12 = a5 == v17 - 1;
        for ( i = v12; ; v12 = i )
        {
          if ( !v18 )
            goto LABEL_18;
          if ( sub_1804FAACC(v19, v18) )
          {
            if ( v12 )
            {
              sub_180006C98(&v20, &v18);
LABEL_17:
              v14 = v20;
              v10 = 0;
              v20 = 0LL;
              *a6 = v14;
LABEL_18:
              v8 = v10;
              goto LABEL_19;
            }
            sub_180008184(&v20);
            if ( (int)sub_1804FB2E0(a1, a2, v18, v27, v11 + 1, (__int64)&v20) >= 0 )
              goto LABEL_17;
          }
          v21 = 0LL;
          v13 = v22[0];
          sub_180008184(&v21);
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v18, &v21);
          if ( v8 < 0 )
            break;
          sub_180006C98(&v18, &v21);
          sub_180008184(&v21);
          v11 = a5;
        }
        sub_180008184(&v21);
      }
LABEL_19:
      sub_180008184(&v18);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 221, (int)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp", v7);
    }
    sub_180008184(v22);
  }
  sub_180008184((__int64 *)&v19);
  sub_180008184(&v20);
  return (unsigned int)v8;
}
