/*
 * XREFs of sub_180251188 @ 0x180251188
 * Callers:
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_180251188(void *a1, void *a2, __int64 a3, LPVOID *a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rax
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  LPDWORD lpdwIndex; // [rsp+20h] [rbp-10h]
  LPDWORD lpdwIndexa; // [rsp+20h] [rbp-10h]
  LPVOID lpBuffer; // [rsp+50h] [rbp+20h] BYREF
  __int64 dwBufferLength; // [rsp+60h] [rbp+30h] BYREF

  dwBufferLength = a3;
  lpBuffer = a1;
  *a4 = 0LL;
  unknown_libname_1(&lpBuffer);
  v7 = sub_1800B2050((__int64)&lpBuffer, v6, (const WCHAR *)L"X-PreferDomain", 0xEuLL, (__int64)lpdwIndex, &lpBuffer);
  if ( v7 >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)lpBuffer + v8) );
    LODWORD(dwBufferLength) = 2 * v8 + 2;
    if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
      goto LABEL_8;
    v7 = sub_1800B1F90();
    if ( v7 == -2147024774 )
    {
      v9 = lpBuffer;
      lpBuffer = 0LL;
      CoTaskMemFree(v9);
      v7 = sub_1800B2050(
             v11,
             v10,
             (const WCHAR *)L"X-PreferDomain",
             (unsigned __int64)(unsigned int)dwBufferLength >> 1,
             (__int64)lpdwIndexa,
             &lpBuffer);
      if ( v7 < 0 )
        goto LABEL_12;
      if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
      {
LABEL_8:
        v7 = 0;
LABEL_11:
        *a4 = lpBuffer;
        lpBuffer = 0LL;
        goto LABEL_12;
      }
      v7 = sub_1800B1F90();
    }
    if ( v7 >= 0 )
      goto LABEL_11;
  }
LABEL_12:
  sub_1800E4E50(&lpBuffer);
  return (unsigned int)v7;
}
