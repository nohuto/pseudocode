/*
 * XREFs of ?_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z @ 0x1804A72EC
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804A62A4 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

char __fastcall CFileGroupDescriptorReader::_IsValidDescriptorItemPath(char *a1)
{
  char v2; // bl
  WCHAR *i; // rax
  WCHAR pszPathIn[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_AllowAllCopyFGDDestinations) )
    return 1;
  if ( a1 )
  {
    if ( *(_WORD *)a1 )
    {
      if ( PathIsRelativeW((LPCWSTR)a1) )
      {
        memset_0(pszPathIn, 0, 0x208uLL);
        if ( (int)StringCchCopyW((char *)pszPathIn, 260LL, a1) >= 0 )
        {
          for ( i = pszPathIn; *i; ++i )
          {
            if ( *i == 47 )
              *i = 92;
          }
          memset_0(pszPathOut, 0, 0x208uLL);
          if ( PathCchCanonicalize(pszPathOut, 0x104uLL, pszPathIn) >= 0
            && CompareStringOrdinal(pszPathOut, -1, pszPathIn, -1, 1) == 2 )
          {
            return 1;
          }
        }
      }
    }
  }
  return v2;
}
