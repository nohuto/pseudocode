/*
 * XREFs of ?_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z @ 0x1804265A4
 * Callers:
 *     ?GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z @ 0x180420C80 (-GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetMaxComponentLength@CVolumeInfoCache@@QEAAKPEBG@Z @ 0x180420AD8 (-GetMaxComponentLength@CVolumeInfoCache@@QEAAKPEBG@Z.c)
 */

__int64 __fastcall _GetCCHMaxFromPath(char *a1, int a2, int a3, int *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ebx
  CVolumeInfoCache *v13; // rcx
  int MaxComponentLength; // eax
  LPWSTR ExtensionW; // rax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-248h] BYREF

  v8 = 0;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) < 0 )
    goto LABEL_21;
  PathRemoveFileSpecW(pszPath);
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( pszPath[v10] );
  if ( !(_DWORD)v10 || (v11 = 1, pszPath[(unsigned int)(v10 - 1)] != 92) )
    v11 = 2;
  v12 = 260 - v11 - v10;
  if ( a3 )
    v12 -= 12;
  PathStripToRootW(pszPath);
  MaxComponentLength = CVolumeInfoCache::GetMaxComponentLength(v13, (char *)pszPath);
  if ( MaxComponentLength < v12 )
    v12 = MaxComponentLength;
  if ( !a2 )
  {
    if ( MaxComponentLength > 12 )
    {
      if ( !a3 )
      {
        ExtensionW = PathFindExtensionW((LPCWSTR)a1);
        do
          ++v9;
        while ( ExtensionW[v9] );
        v12 -= v9;
      }
    }
    else if ( v12 > 8 )
    {
      v12 = 8;
    }
  }
  if ( v12 <= 0 )
  {
LABEL_21:
    *a4 = 0;
    return 206;
  }
  else
  {
    *a4 = v12;
  }
  return v8;
}
