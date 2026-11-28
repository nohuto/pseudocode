/*
 * XREFs of sub_180548160 @ 0x180548160
 * Callers:
 *     sub_1801EDFE0 @ 0x1801EDFE0 (sub_1801EDFE0.c)
 *     sub_1801EFF30 @ 0x1801EFF30 (sub_1801EFF30.c)
 *     sub_1802D1DD8 @ 0x1802D1DD8 (sub_1802D1DD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180548160(unsigned int a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  HRESULT v8; // eax
  int v9; // ebx
  LPVOID v10; // rdi
  int v11; // eax
  __int64 v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    v10 = ppv;
    sub_180008184(&v14);
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, void *, __int64 *))(*(_QWORD *)v10 + 24LL))(
            v10,
            &xmmword_1806167D8,
            &unk_18061FB58,
            &v14);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v17 = 0LL;
      v12 = v14;
      sub_180008184(&v17);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v17);
      if ( v9 < 0
        || (v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD *))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   a1,
                   a2,
                   a3,
                   a4),
            v9 < 0) )
      {
        if ( !*a4 )
          v9 = a1;
      }
      sub_180008184(&v17);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 42, (int)"shell\\lib\\activationerror.cpp", v11);
    }
    sub_180008184(&v14);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 39, (int)"shell\\lib\\activationerror.cpp", v8);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v9;
}
