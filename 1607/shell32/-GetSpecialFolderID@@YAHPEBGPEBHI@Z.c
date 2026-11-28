/*
 * XREFs of ?GetSpecialFolderID@@YAHPEBGPEBHI@Z @ 0x180185D20
 * Callers:
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x18016EFDC (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 * Callees:
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSpecialFolderID(LPCWCH lpString1, const int *a2)
{
  _DWORD *v3; // rbx
  unsigned int v4; // edi
  unsigned int v5; // esi
  WCHAR pszStr1[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = &unk_180602028;
  v4 = 0;
  while ( 1 )
  {
    v5 = *v3 & 0xFFFEFFFF;
    if ( !SHGetFolderPathW(0LL, *v3 & 0xFFFEBFFF | 0x4000, 0LL, 0, pszStr1)
      && ((*v3 & 0x10000) != 0 && (PathComparePaths(pszStr1, lpString1) & 0xA) != 0 || !StrCmpICW(pszStr1, lpString1)) )
    {
      break;
    }
    ++v4;
    ++v3;
    if ( v4 >= 7 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
