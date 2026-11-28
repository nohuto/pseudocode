/*
 * XREFs of sub_180269470 @ 0x180269470
 * Callers:
 *     sub_18026A620 @ 0x18026A620 (sub_18026A620.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 */

__int64 __fastcall sub_180269470(HSTRING a1, __int64 *a2, HSTRING *a3)
{
  HSTRING v3; // rbx
  __int64 v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  PCWSTR StringRawBuffer; // r15
  PCWSTR v13; // r14
  PCWSTR v14; // rsi
  PCWSTR v15; // rdi
  PCWSTR v16; // rax
  HSTRING v18; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-28h] BYREF
  wchar_t *v20; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *v21[3]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v22; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+48h] BYREF
  HSTRING v24; // [rsp+C0h] [rbp+50h] BYREF
  HSTRING v25; // [rsp+C8h] [rbp+58h] BYREF

  v22 = a1;
  v3 = 0LL;
  *a3 = 0LL;
  v19 = 0LL;
  WindowsDeleteString(0LL);
  v6 = *a2;
  v19 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 48))(a2, &v19);
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    WindowsDeleteString(0LL);
    v8 = *a2;
    v18 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v8 + 64))(a2, &v18);
    if ( v7 >= 0 )
    {
      v25 = 0LL;
      WindowsDeleteString(0LL);
      v9 = *a2;
      v25 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v9 + 80))(a2, &v25);
      if ( v7 >= 0 )
      {
        v24 = 0LL;
        WindowsDeleteString(0LL);
        v10 = *a2;
        v24 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v10 + 112))(a2, &v24);
        if ( v7 >= 0 )
        {
          string = 0LL;
          WindowsDeleteString(0LL);
          v11 = *a2;
          string = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v11 + 96))(a2, &string);
          if ( v7 >= 0 )
          {
            memset(v21, 0, sizeof(v21));
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v13 = WindowsGetStringRawBuffer(v24, 0LL);
            v14 = WindowsGetStringRawBuffer(v25, 0LL);
            v15 = WindowsGetStringRawBuffer(v18, 0LL);
            v16 = WindowsGetStringRawBuffer(v19, 0LL);
            v7 = sub_1800C5F00(v21, L"%s,%s,%s,%s,%s", v16, v15, v14, v13, StringRawBuffer);
            if ( v7 >= 0 )
            {
              v20 = v21[0];
              v22 = 0LL;
              v7 = sub_18026138C((__int64)&v22, (__int64 *)&v20);
              if ( v7 < 0 )
              {
                v3 = v22;
              }
              else
              {
                *a3 = v22;
                v22 = 0LL;
              }
              WindowsDeleteString(v3);
            }
            sub_1800C57DC((__int64)v21);
          }
          WindowsDeleteString(string);
        }
        WindowsDeleteString(v24);
      }
      WindowsDeleteString(v25);
    }
    WindowsDeleteString(v18);
  }
  WindowsDeleteString(v19);
  return (unsigned int)v7;
}
