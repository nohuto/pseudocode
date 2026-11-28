/*
 * XREFs of ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x1804A7244
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804A62A4 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804A6164 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 */

char __fastcall CFileGroupDescriptorReader::_IsFileNamePresent(
        CFileGroupDescriptorReader *this,
        LPCWCH lpString2,
        unsigned int a3)
{
  char v3; // bl
  unsigned int v5; // edi
  struct _FILEDESCRIPTORW v9; // [rsp+30h] [rbp-288h] BYREF

  v3 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= a3 )
      break;
    if ( (int)CFileGroupDescriptorReader::GetDescriptor(this, v5, &v9) >= 0
      && CompareStringOrdinal(v9.cFileName, -1, lpString2, -1, 1) == 2 )
    {
      v3 = 1;
    }
    ++v5;
  }
  while ( !v3 );
  return v3;
}
