/*
 * XREFs of sub_1804B6304 @ 0x1804B6304
 * Callers:
 *     sub_1804B5BD8 @ 0x1804B5BD8 (sub_1804B5BD8.c)
 * Callees:
 *     sub_18004BEF8 @ 0x18004BEF8 (sub_18004BEF8.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_18004DF60 @ 0x18004DF60 (sub_18004DF60.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_1804B6304(
        LPCWSTR psz,
        LPCWSTR a2,
        const WCHAR *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        WCHAR **a8)
{
  WCHAR **v8; // rsi
  int v12; // ebx
  int v13; // eax
  WCHAR *v14; // rax
  int v16; // [rsp+58h] [rbp-19h] BYREF
  WCHAR *v17; // [rsp+60h] [rbp-11h] BYREF
  __int64 v18; // [rsp+68h] [rbp-9h]
  __int64 v19; // [rsp+70h] [rbp-1h]
  PCWSTR pszMore; // [rsp+78h] [rbp+7h] BYREF
  __int64 v21; // [rsp+80h] [rbp+Fh]
  __int64 v22; // [rsp+88h] [rbp+17h]
  int v23; // [rsp+D0h] [rbp+5Fh] BYREF

  v23 = a4;
  v8 = a8;
  pszMore = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *a8 = 0LL;
  v16 = 2;
  sub_1800C57DC((__int64)&pszMore);
  v21 = -1LL;
  v22 = -1LL;
  v12 = sub_18004DF60(a7, a3, (int)&v23, (int)&v16, (__int64)&a5, a6, psz, (LPWSTR *)&pszMore, (bool *)&a8);
  if ( v12 >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    if ( (_BYTE)a8 )
    {
      v13 = sub_18004C518((__int64)&v17, &pszMore);
    }
    else
    {
      sub_1800C57DC((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      v13 = sub_18004BEF8(a2, pszMore, 0, &v17);
    }
    v12 = v13;
    if ( v13 >= 0 )
    {
      v14 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      *v8 = v14;
    }
    sub_1800C57DC((__int64)&v17);
  }
  sub_1800C57DC((__int64)&pszMore);
  return (unsigned int)v12;
}
