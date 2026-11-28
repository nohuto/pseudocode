/*
 * XREFs of ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x18022C330
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x18022E0C4 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x18022EFB0 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18023297C (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::GetSpace(CCDBurn *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  signed int CachedMediaInfoKey; // ebx
  LSTATUS v6; // eax
  HKEY v7; // rcx
  LSTATUS v8; // eax
  HKEY hkey; // [rsp+30h] [rbp-48h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 pvData; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-30h] BYREF

  CachedMediaInfoKey = CCDBurn::_GetCachedMediaInfoKey((const unsigned __int16 *)this + 26, &hkey, 0);
  if ( CachedMediaInfoKey >= 0 )
  {
    pcbData = 8;
    v6 = SHGetValueW(hkey, 0LL, L"TotalBytes", 0LL, &pvData, &pcbData);
    CachedMediaInfoKey = v6;
    if ( v6 > 0 )
      CachedMediaInfoKey = (unsigned __int16)v6 | 0x80070000;
    if ( CachedMediaInfoKey >= 0 )
    {
      v7 = hkey;
      *a2 = pvData;
      pcbData = 8;
      v8 = SHGetValueW(v7, 0LL, L"FreeBytes", 0LL, &v13, &pcbData);
      CachedMediaInfoKey = v8;
      if ( v8 > 0 )
        CachedMediaInfoKey = (unsigned __int16)v8 | 0x80070000;
      if ( CachedMediaInfoKey >= 0 )
        *a3 = v13;
    }
    RegCloseKey(hkey);
  }
  return (unsigned int)CachedMediaInfoKey;
}
