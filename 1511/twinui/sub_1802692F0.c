/*
 * XREFs of sub_1802692F0 @ 0x1802692F0
 * Callers:
 *     sub_18026A620 @ 0x18026A620 (sub_18026A620.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802692F0(__int64 *a1, HSTRING *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  HSTRING v10; // rax
  HSTRING string; // [rsp+30h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a1;
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a1, &string);
  if ( v5 >= 0 )
  {
    if ( WindowsIsStringEmpty(string) )
    {
      WindowsDeleteString(string);
      v6 = *a1;
      string = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 64))(a1, &string);
      if ( v5 >= 0 )
      {
        if ( WindowsIsStringEmpty(string) )
        {
          WindowsDeleteString(string);
          v7 = *a1;
          string = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v7 + 112))(a1, &string);
          if ( v5 >= 0 )
          {
            if ( WindowsIsStringEmpty(string) )
            {
              WindowsDeleteString(string);
              v8 = *a1;
              string = 0LL;
              v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v8 + 80))(a1, &string);
              if ( v5 >= 0 )
              {
                if ( WindowsIsStringEmpty(string) )
                {
                  WindowsDeleteString(string);
                  v9 = *a1;
                  string = 0LL;
                  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v9 + 96))(a1, &string);
                }
              }
            }
          }
        }
      }
    }
  }
  v10 = string;
  string = 0LL;
  *a2 = v10;
  WindowsDeleteString(0LL);
  return (unsigned int)v5;
}
