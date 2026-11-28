/*
 * XREFs of SHGetSetCLSID @ 0x18025E95C
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x18025EB50 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHGetSetFolderSetting @ 0x18025ECAC (SHGetSetFolderSetting.c)
 */

__int64 __fastcall SHGetSetCLSID(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  __int64 v7; // rcx
  size_t v9; // [rsp+30h] [rbp-88h]
  WCHAR psz[40]; // [rsp+40h] [rbp-78h] BYREF

  v5 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 8) != 0 )
  {
    if ( a3 != 1 )
    {
      v7 = *(_QWORD *)(a1 + 56);
      if ( v7 )
      {
        SHStringFromGUIDW(v7, psz, 40LL);
        LODWORD(v9) = 40;
        return (unsigned int)SHGetSetFolderSetting(a2, 0, psz, v9);
      }
      else
      {
        LODWORD(v9) = 0;
        return (unsigned int)SHGetSetFolderSetting(a2, 0, 0LL, v9);
      }
    }
    if ( *(_QWORD *)(a1 + 56) )
    {
      LODWORD(v9) = 40;
      if ( (int)SHGetSetFolderSetting(a2, 0, psz, v9) >= 0 )
        return (unsigned int)SHCLSIDFromString(psz, *(CLSID **)(a1 + 56));
    }
  }
  return v5;
}
