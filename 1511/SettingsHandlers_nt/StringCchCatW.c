/*
 * XREFs of StringCchCatW @ 0x18021FCD8
 * Callers:
 *     UtcToTzTime @ 0x18021FDFC (UtcToTzTime.c)
 *     GetLocalizedName @ 0x180220B7C (GetLocalizedName.c)
 * Callees:
 *     StringLengthWorkerW @ 0x18021FDB8 (StringLengthWorkerW.c)
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v4; // r9d
  size_t v6; // r11
  HRESULT v7; // eax
  size_t v8; // r8
  wchar_t *v9; // rcx
  size_t v10; // rdx
  __int64 v11; // r10
  char *v12; // rdi
  wchar_t v13; // ax
  size_t pcchLength; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  v6 = cchDest;
  if ( v4 < 0 )
  {
    v8 = 0LL;
  }
  else
  {
    v7 = StringLengthWorkerW(pszDest, cchDest, &pcchLength);
    v8 = pcchLength;
    v4 = v7;
  }
  if ( v4 >= 0 )
  {
    v9 = &pszDest[v8];
    v4 = 0;
    v10 = v6 - v8;
    if ( v6 == v8 )
      goto LABEL_13;
    v11 = 2147483646LL;
    v12 = (char *)((char *)pszSrc - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
      if ( !v13 )
        break;
      *v9 = v13;
      --v11;
      ++v9;
      --v10;
    }
    while ( v10 );
    if ( !v10 )
    {
LABEL_13:
      --v9;
      v4 = -2147024774;
    }
    *v9 = 0;
  }
  return v4;
}
