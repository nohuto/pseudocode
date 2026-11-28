/*
 * XREFs of sub_1804BDE68 @ 0x1804BDE68
 * Callers:
 *     sub_1804BB390 @ 0x1804BB390 (sub_1804BB390.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804BEE98 @ 0x1804BEE98 (sub_1804BEE98.c)
 *     sub_1804BEF2C @ 0x1804BEF2C (sub_1804BEF2C.c)
 */

__int64 __fastcall sub_1804BDE68(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v6; // r9
  __int64 i; // rcx
  int v8; // edi
  __int64 v9; // rax
  const WCHAR *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-10h]
  HSTRING v15; // [rsp+68h] [rbp+38h] BYREF
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF

  v2 = *a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, HSTRING *))(v2 + 48))(a2, &string) < 0 || WindowsIsStringEmpty(string) )
  {
    v8 = -2147024809;
    sub_1801FE354(0x80070057, &_ImageBase, 0xAF5u);
    if ( RequestContext == &RequestContext
      || (*((_BYTE *)RequestContext + 108) & 2) == 0
      || *((_BYTE *)RequestContext + 105) < 2u )
    {
      goto LABEL_46;
    }
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xAu, (__int64)&unk_1806D1CB8, -2147024809);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v6 = 0LL;
    for ( i = *(unsigned __int16 *)StringRawBuffer;
          (_WORD)i != 10 && (_WORD)i != 13 && (_WORD)i;
          i = (unsigned __int16)StringRawBuffer[v6] )
    {
      ++v6;
    }
    v8 = sub_1800B2050(i, 10LL, StringRawBuffer, v6, v14, (_QWORD *)(a1 + 8));
  }
  if ( v8 >= 0 )
  {
    v9 = *a2;
    v15 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, HSTRING *))(v9 + 80))(a2, &v15) < 0 || WindowsIsStringEmpty(v15) )
    {
      v8 = -2147024809;
      sub_1801FE354(0x80070057, &_ImageBase, 0xAF6u);
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 2u )
      {
        sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xBu, (__int64)&unk_1806D1CB8, -2147024809);
      }
    }
    else
    {
      v10 = WindowsGetStringRawBuffer(v15, 0LL);
      v8 = sub_1800B2050(a1 + 32, v11, v10, 0x400uLL, v14, (_QWORD *)(a1 + 32));
    }
    if ( v15 )
      WindowsDeleteString(v15);
    if ( v8 >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 96));
      if ( (*(int (__fastcall **)(__int64 *, __int64))(*a2 + 64))(a2, a1 + 96) >= 0 && *(_QWORD *)(a1 + 96) )
      {
        v8 = sub_1804BEE98(a1);
      }
      else
      {
        v8 = -2147024809;
        sub_1801FE354(0x80070057, &_ImageBase, 0xAF8u);
        if ( RequestContext == &RequestContext
          || (*((_BYTE *)RequestContext + 108) & 2) == 0
          || *((_BYTE *)RequestContext + 105) < 2u )
        {
          goto LABEL_46;
        }
        sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xCu, (__int64)&unk_1806D1CB8, -2147024809);
      }
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        sub_180008184((__int64 *)&v15);
        if ( (*(int (__fastcall **)(__int64 *, HSTRING *))(*a2 + 96))(a2, &v15) >= 0 )
        {
          LOBYTE(v12) = 1;
          v8 = sub_1804BEF2C(v12, v15, a1 + 64, a1 + 72);
        }
        sub_180008184((__int64 *)&v15);
        if ( v8 >= 0 )
        {
          v15 = 0LL;
          sub_180008184((__int64 *)&v15);
          v8 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 104))(a2, &v15);
          if ( v8 < 0 )
          {
            if ( *(_DWORD *)(a1 + 64) )
              v8 = 0;
          }
          else
          {
            v8 = sub_1804BEF2C(0LL, v15, a1 + 68, a1 + 80);
            if ( v8 >= 0 && !*(_DWORD *)(a1 + 64) && !*(_DWORD *)(a1 + 68) )
            {
              v8 = -2147024809;
              sub_1801FE354(0x80070057, &_ImageBase, 0xAF7u);
              if ( RequestContext != &RequestContext
                && (*((_BYTE *)RequestContext + 108) & 2) != 0
                && *((_BYTE *)RequestContext + 105) >= 2u )
              {
                sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xDu, (__int64)&unk_1806D1CB8, -2147024809);
              }
            }
          }
          sub_180008184((__int64 *)&v15);
        }
      }
    }
  }
LABEL_46:
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v8;
}
