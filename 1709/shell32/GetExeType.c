/*
 * XREFs of GetExeType @ 0x1800133AC
 * Callers:
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     App_IsLFNAware @ 0x18022BDD4 (App_IsLFNAware.c)
 * Callees:
 *     HasExtension @ 0x1800133F8 (HasExtension.c)
 *     GetExeTypeFromExeFile @ 0x180197ECC (GetExeTypeFromExeFile.c)
 */

__int64 __fastcall GetExeType(LPCWSTR pszPath)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = HasExtension();
  if ( v2 == 1684890414 )
    return 17744;
  if ( v2 == 1702389038 )
    return (unsigned int)GetExeTypeFromExeFile(pszPath);
  if ( v2 != 1836016430 )
  {
    if ( v2 != 1952539182 )
      return 0;
    return 17744;
  }
  v3 = 0;
  if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
    return 23117;
  return v3;
}
