/*
 * XREFs of SHGetSetFlags @ 0x18019CA38
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x18019CB30 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     StringCchPrintfW @ 0x180103210 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     SHGetSetFolderSetting @ 0x18019CC90 (SHGetSetFolderSetting.c)
 */

__int64 __fastcall SHGetSetFlags(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  size_t v8; // [rsp+30h] [rbp-58h]
  WCHAR pszSrc[20]; // [rsp+40h] [rbp-48h] BYREF

  v6 = 1;
  memset_0(pszSrc, 0, sizeof(pszSrc));
  if ( (*(_BYTE *)(a1 + 4) & 0x40) != 0 )
  {
    if ( a3 == 1 )
    {
      LODWORD(v8) = 20;
      v6 = SHGetSetFolderSetting(a2, 0, pszSrc, v8);
      *(_DWORD *)(a1 + 64) = StrToIntW(pszSrc);
    }
    else
    {
      StringCchPrintfW(pszSrc, 0x14uLL, L"%d", *(unsigned int *)(a1 + 64));
      LODWORD(v8) = 20;
      return (unsigned int)SHGetSetFolderSetting(a2, 0, pszSrc, v8);
    }
  }
  return v6;
}
