/*
 * XREFs of sub_180249F44 @ 0x180249F44
 * Callers:
 *     sub_180249CA8 @ 0x180249CA8 (sub_180249CA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_180145B48 @ 0x180145B48 (sub_180145B48.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180249F44(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v4; // rdi
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdi
  HRESULT v9; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-60h]
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  int v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING newString; // [rsp+50h] [rbp-30h] BYREF
  HSTRING trimString[4]; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v19 = 0LL;
  sub_180008184(&v19);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v19);
  if ( v6 >= 0 )
  {
    v7 = v19;
    if ( v19 )
    {
      v17 = 0LL;
      sub_180008184(&v17);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, &v17);
      if ( v6 >= 0 )
      {
        v18 = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 64LL))(v17, &v18);
        if ( v6 >= 0 )
        {
          v6 = v18;
          if ( v18 >= 0 )
          {
            v8 = v17;
            WindowsDeleteString(0LL);
            string = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 48LL))(v8, &string);
            if ( v6 >= 0 )
            {
              sub_1800B37D4((__int64)trimString, (const WCHAR *)L"&p=");
              v9 = WindowsTrimStringEnd(string, trimString[0], &newString);
              v6 = sub_180145B48(v9, newString, &string);
              if ( v6 >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v13 = -1LL;
                do
                  ++v13;
                while ( StringRawBuffer[v13] );
                v6 = sub_1800B2050(v12, v11, StringRawBuffer, v13, v15, a3);
              }
            }
            if ( string )
              WindowsDeleteString(string);
          }
        }
      }
      sub_180008184(&v17);
    }
    else
    {
      v6 = -2147024883;
    }
  }
  sub_180008184(&v19);
  sub_180008184(a2);
  return (unsigned int)v6;
}
