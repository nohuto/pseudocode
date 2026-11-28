/*
 * XREFs of sub_1804BD10C @ 0x1804BD10C
 * Callers:
 *     sub_1804C7B94 @ 0x1804C7B94 (sub_1804C7B94.c)
 *     sub_1804DB90C @ 0x1804DB90C (sub_1804DB90C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B38A0 @ 0x1800B38A0 (sub_1800B38A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BC4EC @ 0x1804BC4EC (sub_1804BC4EC.c)
 */

__int64 __fastcall sub_1804BD10C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 *a2, _DWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rsi
  HSTRING *v8; // rax
  __int64 v9; // rdi
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  int v19; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v18 = 0LL;
  sub_180008184(&v18);
  v6 = (**a1)(a1, &unk_1806D1B38, &v18);
  if ( v6 >= 0 )
  {
    v7 = v18;
    v8 = sub_1800B38A0(&string, L"Shell IDList Array");
    if ( (*(unsigned int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v7 + 48LL))(v7, *v8) == 1 )
    {
      v17 = 0LL;
      sub_180008184(&v17);
      v6 = (**a1)(a1, &unk_18061F4E0, &v17);
      if ( v6 >= 0 )
      {
        v16 = 0LL;
        v9 = v17;
        sub_180008184(&v16);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 152LL))(v9, &v16);
        if ( v6 >= 0 )
        {
          v12 = v16;
          v15 = 0LL;
          v6 = sub_1804BC4EC(v16, v10, v11);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v15);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 56LL))(v15, &v19);
            if ( v6 >= 0 )
            {
              v13 = v15;
              v15 = 0LL;
              *a2 = v13;
              *a3 = v19;
            }
          }
          sub_180008184(&v15);
        }
        sub_180008184(&v16);
      }
      sub_180008184(&v17);
    }
    else
    {
      v6 = -2144927168;
    }
  }
  sub_180008184(&v18);
  return (unsigned int)v6;
}
