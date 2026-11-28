/*
 * XREFs of sub_180590244 @ 0x180590244
 * Callers:
 *     sub_18025FA24 @ 0x18025FA24 (sub_18025FA24.c)
 *     sub_18026AE74 @ 0x18026AE74 (sub_18026AE74.c)
 *     sub_18058FD94 @ 0x18058FD94 (sub_18058FD94.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005ABB4 @ 0x18005ABB4 (sub_18005ABB4.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_1805718F4 @ 0x1805718F4 (sub_1805718F4.c)
 */

__int64 __fastcall sub_180590244(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  int v6; // ebx
  __int64 v7; // rsi
  PVOID Reserved1; // rdi
  wchar_t *v9; // rsi
  const wchar_t *v10; // r12
  __int64 v11; // rsi
  PVOID v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  HSTRING v15; // rax
  HSTRING v16; // rcx
  _BYTE v18[8]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v19; // [rsp+28h] [rbp-51h] BYREF
  HSTRING string; // [rsp+30h] [rbp-49h] BYREF
  HSTRING v21; // [rsp+38h] [rbp-41h] BYREF
  HSTRING v22; // [rsp+40h] [rbp-39h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h] BYREF
  __int64 v24; // [rsp+50h] [rbp-29h] BYREF
  HSTRING_HEADER v25; // [rsp+58h] [rbp-21h] BYREF
  __int64 v26; // [rsp+70h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-1h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  sub_1800AD4D8(&v25, L"Windows.Foundation.ExtensionCatalog", 0x24u, 0x23u);
  v6 = sub_18005ABB4(v26, &v23);
  if ( v6 >= 0 )
  {
    v7 = v23;
    v18[0] = 0;
    v19 = 0LL;
    sub_180008184(&v19);
    Reserved1 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806DA828)[1].Reserved.Reserved1;
    v26 = 0LL;
    sub_1800AD4D8(&v25, L"Windows.Launch", 0xFu, 0xEu);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v7 + 56LL))(
           v7,
           v26,
           Reserved1,
           &v19);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 56LL))(v19, v18);
      if ( v6 >= 0 )
      {
        if ( v18[0] )
        {
          v9 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
          v10 = L"Microsoft.WindowsTest.People";
LABEL_14:
          v24 = 0LL;
          v13 = v19;
          string = (HSTRING)v9;
          sub_180008184(&v24);
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v24);
          if ( v6 >= 0 )
          {
            v21 = 0LL;
            v14 = v24;
            WindowsDeleteString(0LL);
            v21 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 64LL))(v14, &v21);
            if ( v6 >= 0 )
            {
              v22 = 0LL;
              v6 = sub_18026138C((__int64)&v22, (__int64 *)&string);
              if ( v6 >= 0 )
              {
                if ( a3 )
                {
                  memset(&v25, 0, sizeof(v25));
                  sub_1800C57DC((__int64)&v25);
                  *(_QWORD *)&v25.Reserved.Reserved2[8] = -1LL;
                  *(_QWORD *)&v25.Reserved.Reserved2[16] = -1LL;
                  v6 = sub_1805718F4((__int64)v9, (__int64)v10, &v25);
                  if ( v6 >= 0 )
                  {
                    string = 0LL;
                    v6 = sub_18026138C((__int64)&string, (__int64 *)&v25);
                    if ( v6 < 0 )
                    {
                      v16 = string;
                    }
                    else
                    {
                      v15 = string;
                      v16 = 0LL;
                      string = 0LL;
                      *a3 = v15;
                    }
                    WindowsDeleteString(v16);
                  }
                  sub_1800C57DC((__int64)&v25);
                }
                if ( v6 >= 0 )
                {
                  if ( a2 )
                  {
                    *a2 = v22;
                    v22 = 0LL;
                  }
                  *a1 = v21;
                  v21 = 0LL;
                }
              }
              WindowsDeleteString(v22);
            }
            WindowsDeleteString(v21);
          }
          sub_180008184(&v24);
          goto LABEL_31;
        }
        v11 = v23;
        sub_180008184(&v19);
        v12 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806DA470)[1].Reserved.Reserved1;
        v26 = 0LL;
        sub_1800AD4D8(&v25, L"Windows.Launch", 0xFu, 0xEu);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v11 + 56LL))(
               v11,
               v26,
               v12,
               &v19);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 56LL))(v19, v18);
          if ( v6 >= 0 )
          {
            if ( v18[0] )
            {
              v9 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              v10 = L"Microsoft.WindowsLive.People";
              goto LABEL_14;
            }
          }
        }
      }
    }
LABEL_31:
    sub_180008184(&v19);
  }
  sub_180008184(&v23);
  return (unsigned int)v6;
}
