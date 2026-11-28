/*
 * XREFs of sub_1805522E4 @ 0x1805522E4
 * Callers:
 *     sub_1802D2BD0 @ 0x1802D2BD0 (sub_1802D2BD0.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_180130D94 @ 0x180130D94 (sub_180130D94.c)
 *     sub_180552250 @ 0x180552250 (sub_180552250.c)
 */

__int64 __fastcall sub_1805522E4(
        const CHAR *a1,
        char a2,
        HINSTANCE a3,
        __int64 a4,
        WCHAR *lpBuffer,
        unsigned int cchBufferMax)
{
  int v7; // ebp
  unsigned int v8; // ebx
  wchar_t **v9; // rax
  UINT v10; // edx
  int StringW; // eax

  v7 = a2 & 4;
  v8 = -2147467259;
  v9 = sub_180552250(a1, v7);
  if ( v9 )
  {
    v10 = *((_DWORD *)v9 + 5);
    if ( v10 )
    {
      if ( v7 )
        StringW = LoadStringW(a3, v10, lpBuffer, cchBufferMax);
      else
        StringW = LoadStringA(a3, v10, (LPSTR)lpBuffer, cchBufferMax);
      if ( StringW )
        return 0;
      v8 = -2147024882;
    }
  }
  if ( v7 )
    sub_18004C07C(lpBuffer, cchBufferMax, (__int64)&pszDefault);
  else
    sub_180130D94(lpBuffer, cchBufferMax, (__int64)&unk_1805F60E8);
  return v8;
}
