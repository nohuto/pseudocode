/*
 * XREFs of sub_180273F00 @ 0x180273F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_180273B88 @ 0x180273B88 (sub_180273B88.c)
 *     sub_1802746B0 @ 0x1802746B0 (sub_1802746B0.c)
 *     sub_180274754 @ 0x180274754 (sub_180274754.c)
 *     sub_1802747EC @ 0x1802747EC (sub_1802747EC.c)
 */

__int64 __fastcall sub_180273F00(__int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  HSTRING v7; // rbx
  HSTRING_HEADER *v8; // rax
  __int64 v9; // rdi
  HSTRING v10; // rbx
  HSTRING_HEADER *v11; // rax
  __int64 v12; // rdi
  HSTRING v13; // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v15; // rdi
  HSTRING v16; // rbx
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rdi
  HSTRING v19; // rbx
  HSTRING_HEADER *v20; // rax
  HSTRING_HEADER *v21; // rax
  __int64 v22; // rdi
  HSTRING v23; // rbx
  HSTRING_HEADER *v24; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v27; // [rsp+28h] [rbp-48h] BYREF
  __int128 v28; // [rsp+30h] [rbp-40h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  v28 = 0LL;
  v4 = sub_180273B88((__int64 *)&v28);
  if ( v4 >= 0 )
  {
    v29 = 0LL;
    sub_180008184(&v29);
    v4 = (**a1)(a1, &xmmword_1806A8228, &v29);
    if ( v4 >= 0 )
    {
      v5 = v29;
      v27 = 0LL;
      sub_180008184(&v27);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v27);
      if ( v4 >= 0 )
      {
        v6 = v27;
        WindowsDeleteString(0LL);
        string = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &string);
        if ( v4 >= 0 )
        {
          v7 = string;
          v8 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1148);
          v4 = sub_180274754(&v28, v8[1].Reserved.Reserved1, v7);
        }
        WindowsDeleteString(string);
        if ( v4 >= 0 )
        {
          v9 = v27;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 64LL))(v9, &string);
          if ( v4 >= 0 )
          {
            v10 = string;
            v11 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1120);
            v4 = sub_180274754(&v28, v11[1].Reserved.Reserved1, v10);
          }
          WindowsDeleteString(string);
          if ( v4 >= 0 )
          {
            v12 = v27;
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 80LL))(v12, &string);
            if ( v4 >= 0 )
            {
              v13 = string;
              v14 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1118);
              v4 = sub_180274754(&v28, v14[1].Reserved.Reserved1, v13);
            }
            WindowsDeleteString(string);
            if ( v4 >= 0 )
            {
              v15 = v27;
              string = 0LL;
              WindowsDeleteString(0LL);
              string = 0LL;
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 96LL))(v15, &string);
              if ( v4 >= 0 )
              {
                v16 = string;
                v17 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1130);
                v4 = sub_180274754(&v28, v17[1].Reserved.Reserved1, v16);
              }
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                v18 = v27;
                string = 0LL;
                WindowsDeleteString(0LL);
                string = 0LL;
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 112LL))(v18, &string);
                if ( v4 >= 0 )
                {
                  v19 = string;
                  v20 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1128);
                  v4 = sub_180274754(&v28, v20[1].Reserved.Reserved1, v19);
                }
                WindowsDeleteString(string);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 128LL))(v27, &string);
                  if ( v4 >= 0 )
                  {
                    v21 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1110);
                    v4 = sub_1802746B0(&v28, v21[1].Reserved.Reserved1);
                    if ( v4 >= 0 )
                    {
                      v22 = v27;
                      string = 0LL;
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 144LL))(v22, &string);
                      if ( v4 >= 0 )
                      {
                        v23 = string;
                        v24 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1108);
                        v4 = sub_180274754(&v28, v24[1].Reserved.Reserved1, v23);
                      }
                      WindowsDeleteString(string);
                      if ( v4 >= 0 )
                        v4 = sub_1802747EC(&v28, a2);
                    }
                  }
                }
              }
            }
          }
        }
      }
      sub_180008184(&v27);
    }
    sub_180008184(&v29);
  }
  sub_1801E3DF0((__int64 *)&v28);
  return (unsigned int)v4;
}
