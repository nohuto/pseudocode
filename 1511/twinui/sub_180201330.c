/*
 * XREFs of sub_180201330 @ 0x180201330
 * Callers:
 *     sub_1801FFF04 @ 0x1801FFF04 (sub_1801FFF04.c)
 *     sub_1802008EC @ 0x1802008EC (sub_1802008EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_180200FDC @ 0x180200FDC (sub_180200FDC.c)
 *     sub_1802014D4 @ 0x1802014D4 (sub_1802014D4.c)
 */

__int64 __fastcall sub_180201330(__int64 a1)
{
  __int64 v1; // rax
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  HSTRING v7; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+48h] [rbp+28h] BYREF

  v1 = *(_QWORD *)a1;
  string = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(v1 + 96))(a1, &string);
  if ( v3 >= 0 )
  {
    if ( WindowsGetStringLen(string) > 0xFF )
    {
      v3 = -2147024809;
      sub_1801FE354(0x80070057, 0LL, 0x2BC3u);
    }
    if ( v3 >= 0 )
    {
      v4 = *(_QWORD *)a1;
      v7 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(v4 + 80))(a1, &v7);
      if ( v3 >= 0 && WindowsGetStringLen(v7) > 0x8000 )
      {
        v3 = -2147024809;
        sub_1801FE354(0x80070057, 0LL, 0x2BC5u);
      }
      if ( v7 )
        WindowsDeleteString(v7);
      if ( v3 >= 0 )
      {
        v5 = *(_QWORD *)a1;
        v7 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(v5 + 112))(a1, &v7);
        if ( v3 >= 0 && WindowsGetStringLen(v7) > 0x3FFFFFFF )
        {
          v3 = -2147024809;
          sub_1801FE354(0x80070057, 0LL, 0x2BC4u);
        }
        if ( v7 )
          WindowsDeleteString(v7);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 64LL))(a1, &v7);
          if ( v3 >= 0 )
          {
            if ( (__int64)v7 < 0 )
            {
              v3 = -2147024809;
              sub_1801FE354(0x80070057, 0LL, 0x2BD3u);
            }
            if ( v3 >= 0 )
            {
              v3 = sub_180200FDC(a1);
              if ( v3 >= 0 )
                v3 = sub_1802014D4(a1);
            }
          }
        }
      }
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v3;
}
