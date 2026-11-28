/*
 * XREFs of sub_180273550 @ 0x180273550
 * Callers:
 *     sub_180268528 @ 0x180268528 (sub_180268528.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_180273408 @ 0x180273408 (sub_180273408.c)
 *     sub_1802739F4 @ 0x1802739F4 (sub_1802739F4.c)
 *     sub_180273A4C @ 0x180273A4C (sub_180273A4C.c)
 *     sub_180273AA4 @ 0x180273AA4 (sub_180273AA4.c)
 */

__int64 __fastcall sub_180273550(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rbx
  HSTRING_HEADER *v5; // rax
  HSTRING_HEADER *v6; // rax
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  HSTRING_HEADER *v10; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v15 = 0LL;
  v3 = sub_180273AA4(&v15, a1);
  if ( v3 >= 0 )
  {
    v14 = 0LL;
    v17 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.ApplicationModel.Contacts.ContactAddress", 0x31u, 0x30u);
    v4 = v17;
    sub_180008184(&v14);
    v3 = sub_180273408(v4, &v14);
    if ( v3 >= 0 )
    {
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v5 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1148);
      v3 = sub_180273A4C(&v15, v5[1].Reserved.Reserved1, &string);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 56LL))(v14, string);
      WindowsDeleteString(string);
      if ( v3 >= 0 )
      {
        *(double *)&string = 0.0;
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v6 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1120);
        v3 = sub_180273A4C(&v15, v6[1].Reserved.Reserved1, &string);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 72LL))(v14, string);
        WindowsDeleteString(string);
        if ( v3 >= 0 )
        {
          *(double *)&string = 0.0;
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v7 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1118);
          v3 = sub_180273A4C(&v15, v7[1].Reserved.Reserved1, &string);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 88LL))(v14, string);
          WindowsDeleteString(string);
          if ( v3 >= 0 )
          {
            *(double *)&string = 0.0;
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v8 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1130);
            v3 = sub_180273A4C(&v15, v8[1].Reserved.Reserved1, &string);
            if ( v3 >= 0 )
              v3 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 104LL))(v14, string);
            WindowsDeleteString(string);
            if ( v3 >= 0 )
            {
              *(double *)&string = 0.0;
              WindowsDeleteString(0LL);
              *(double *)&string = 0.0;
              v9 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1128);
              v3 = sub_180273A4C(&v15, v9[1].Reserved.Reserved1, &string);
              if ( v3 >= 0 )
                v3 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 120LL))(v14, string);
              WindowsDeleteString(string);
              if ( v3 >= 0 )
              {
                v10 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1110);
                v3 = sub_1802739F4(&v15, v10[1].Reserved.Reserved1, &string);
                if ( v3 >= 0 )
                {
                  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 136LL))(
                         v14,
                         (unsigned int)(int)*(double *)&string);
                  if ( v3 >= 0 )
                  {
                    *(double *)&string = 0.0;
                    WindowsDeleteString(0LL);
                    *(double *)&string = 0.0;
                    v11 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1108);
                    v3 = sub_180273A4C(&v15, v11[1].Reserved.Reserved1, &string);
                    if ( v3 >= 0 )
                      v3 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 152LL))(v14, string);
                    WindowsDeleteString(string);
                    if ( v3 >= 0 )
                    {
                      *a2 = v14;
                      v14 = 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    sub_180008184(&v14);
  }
  sub_1801E3DF0((__int64 *)&v15);
  return (unsigned int)v3;
}
