/*
 * XREFs of sub_180200FDC @ 0x180200FDC
 * Callers:
 *     sub_180201330 @ 0x180201330 (sub_180201330.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 */

__int64 __fastcall sub_180200FDC(__int64 a1)
{
  int v2; // edi
  unsigned int v3; // eax
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v8; // [rsp+28h] [rbp-18h] BYREF
  HSTRING v9[2]; // [rsp+30h] [rbp-10h] BYREF
  HSTRING v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, HSTRING *); // [rsp+88h] [rbp+48h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 144LL))(a1, &v11);
  if ( v2 >= 0 )
  {
    if ( v11 )
    {
      string = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &string);
      if ( v2 >= 0 )
      {
        if ( WindowsGetStringLen(string) > 0x100 )
        {
          v2 = -2147024809;
          sub_1801FE354(0x80070057, 0LL, 0x2BCDu);
        }
        if ( v2 >= 0 )
        {
          v10 = 0LL;
          v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 64LL))(v11, &v10);
          if ( v2 >= 0 && (WindowsGetStringLen(v10) > 0x141 || !WindowsGetStringLen(v10)) )
          {
            v2 = -2147024809;
            sub_1801FE354(0x80070057, 0LL, 0x2BCEu);
          }
          if ( v10 )
            WindowsDeleteString(v10);
        }
      }
      if ( string )
        WindowsDeleteString(string);
    }
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      sub_180008184(&v7);
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 160LL))(a1, &v7);
      if ( !v7 )
        v2 = -2147418113;
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 56LL))(v7, &v10);
        if ( v2 >= 0 )
        {
          v3 = (unsigned int)v10;
          if ( (_DWORD)v10 && v11 )
          {
            v2 = -2147024809;
            sub_1801FE354(0x80070057, 0LL, 0x2BD1u);
          }
          else
          {
            v5 = 0;
            while ( v5 < v3 )
            {
              v13 = 0LL;
              v6 = v7;
              sub_180008184((__int64 *)&v13);
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, v5, &v13);
              if ( v2 >= 0 )
              {
                if ( v13 )
                {
                  string = 0LL;
                  sub_180008184((__int64 *)&string);
                  v2 = (**v13)(v13, &unk_1806A8CE8, &string);
                  if ( v2 >= 0 )
                  {
                    v9[0] = 0LL;
                    v2 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 48LL))(string, v9);
                    if ( v2 >= 0 )
                    {
                      if ( WindowsGetStringLen(v9[0]) > 0x100 )
                      {
                        v2 = -2147024809;
                        sub_1801FE354(0x80070057, 0LL, 0x2BCFu);
                      }
                      if ( v2 >= 0 )
                      {
                        v8 = 0LL;
                        v2 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 64LL))(string, &v8);
                        if ( v2 >= 0 && (WindowsGetStringLen(v8) > 0x141 || !WindowsGetStringLen(v8)) )
                        {
                          v2 = -2147024809;
                          sub_1801FE354(0x80070057, 0LL, 0x2BD0u);
                        }
                        if ( v8 )
                          WindowsDeleteString(v8);
                      }
                    }
                    if ( v9[0] )
                      WindowsDeleteString(v9[0]);
                  }
                  sub_180008184((__int64 *)&string);
                }
                else
                {
                  v2 = -2147024809;
                  sub_1801FE354(0x80070057, 0LL, 0x2BD2u);
                }
              }
              sub_180008184((__int64 *)&v13);
              ++v5;
              if ( v2 < 0 )
                break;
              v3 = (unsigned int)v10;
            }
          }
        }
      }
      sub_180008184(&v7);
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v2;
}
