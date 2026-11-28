/*
 * XREFs of sub_180271540 @ 0x180271540
 * Callers:
 *     sub_180271CC0 @ 0x180271CC0 (sub_180271CC0.c)
 *     sub_180272AF0 @ 0x180272AF0 (sub_180272AF0.c)
 *     sub_180272B90 @ 0x180272B90 (sub_180272B90.c)
 *     sub_180272CD0 @ 0x180272CD0 (sub_180272CD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180271540(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  HSTRING v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+80h] [rbp+50h] BYREF
  HSTRING string; // [rsp+88h] [rbp+58h] BYREF

  v15 = 0LL;
  sub_180008184(&v15);
  v4 = (**a1)(a1, &unk_18061F6A0, &v15);
  if ( v4 >= 0 )
  {
    v5 = v15;
    v17 = 0LL;
    sub_180008184(&v17);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, &v17);
    if ( v4 >= 0 )
    {
      v16 = 0LL;
      sub_180008184(&v16);
      v4 = (**a2)(a2, &unk_18061F6A0, &v16);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 72LL))(v16, v17);
      sub_180008184(&v16);
    }
    sub_180008184(&v17);
    if ( v4 >= 0 )
    {
      v17 = 0LL;
      sub_180008184(&v17);
      v4 = (**a1)(a1, &unk_1806A7B98, &v17);
      if ( v4 >= 0 )
      {
        v16 = 0LL;
        sub_180008184(&v16);
        v4 = (**a2)(a2, &unk_1806A7B98, &v16);
        if ( v4 >= 0 )
        {
          v6 = v17;
          WindowsDeleteString(0LL);
          v14 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &v14);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 56LL))(v16, v14);
            if ( v4 >= 0 )
            {
              v7 = v17;
              string = 0LL;
              WindowsDeleteString(0LL);
              string = 0LL;
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 64LL))(v7, &string);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 72LL))(v16, string);
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                v8 = v17;
                string = 0LL;
                WindowsDeleteString(0LL);
                string = 0LL;
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 80LL))(v8, &string);
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 88LL))(v16, string);
                WindowsDeleteString(string);
                if ( v4 >= 0 )
                {
                  v9 = v17;
                  string = 0LL;
                  WindowsDeleteString(0LL);
                  string = 0LL;
                  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 96LL))(v9, &string);
                  if ( v4 >= 0 )
                    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 104LL))(v16, string);
                  WindowsDeleteString(string);
                  if ( v4 >= 0 )
                  {
                    v10 = v17;
                    string = 0LL;
                    WindowsDeleteString(0LL);
                    string = 0LL;
                    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 112LL))(v10, &string);
                    if ( v4 >= 0 )
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 120LL))(v16, string);
                    WindowsDeleteString(string);
                    if ( v4 >= 0 )
                    {
                      v11 = v17;
                      string = 0LL;
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 128LL))(v11, &string);
                      if ( v4 >= 0 )
                        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 136LL))(v16, string);
                      WindowsDeleteString(string);
                      if ( v4 >= 0 )
                      {
                        v12 = v17;
                        string = 0LL;
                        WindowsDeleteString(0LL);
                        string = 0LL;
                        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 144LL))(v12, &string);
                        if ( v4 >= 0 )
                          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 152LL))(v16, string);
                        WindowsDeleteString(string);
                      }
                    }
                  }
                }
              }
            }
          }
          WindowsDeleteString(v14);
        }
        sub_180008184(&v16);
      }
      sub_180008184(&v17);
    }
  }
  sub_180008184(&v15);
  return (unsigned int)v4;
}
