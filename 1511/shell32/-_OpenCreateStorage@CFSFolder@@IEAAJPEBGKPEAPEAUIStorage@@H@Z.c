/*
 * XREFs of ?_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z @ 0x18042B7A4
 * Callers:
 *     ?CreateStorage@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z @ 0x18041EDC0 (-CreateStorage@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z.c)
 *     ?OpenStorage@CFSFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180422410 (-OpenStorage@CFSFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z @ 0x180424020 (-_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z.c)
 *     ?_FileExists@@YAJPEBGPEAK@Z @ 0x180425AEC (-_FileExists@@YAJPEBGPEAK@Z.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x180429400 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CFSFolder::_OpenCreateStorage(
        CFSFolder *this,
        const unsigned __int16 *a2,
        int a3,
        struct IStorage **a4,
        int a5)
{
  int PathForItemName; // ebx
  int v11; // eax
  LPVOID pv[2]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  if ( !a2 || (a3 & 0xFFFFEF8C) != 0 )
    return 2147680343LL;
  PathForItemName = CFSFolder::_GetPathForItemName(this, a2, pszPath);
  if ( PathForItemName >= 0 )
  {
    PathForItemName = _FileExists(pszPath, (unsigned int *)pv);
    if ( PathForItemName < 0 )
    {
      PathForItemName = -2147287038;
      if ( !a5 )
        return (unsigned int)PathForItemName;
      v11 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
      PathForItemName = v11;
      if ( v11 > 0 )
        PathForItemName = (unsigned __int16)v11 | 0x80070000;
    }
    else if ( a5 )
    {
      if ( (a3 & 0x21000) == 0 )
        return (unsigned int)-2147286960;
      if ( (a3 & 0x1000) != 0 )
      {
        if ( ((__int64)pv[0] & 0x10) != 0 )
          PathForItemName = CFSFolder::_ClearChildFolder((LPCITEMIDLIST *)this, a2);
        else
          PathForItemName = -2147467259;
      }
      else
      {
        PathForItemName = -2147286953;
      }
    }
    if ( PathForItemName >= 0 )
    {
      PathForItemName = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPVOID *, _QWORD))(*((_QWORD *)this + 6) + 24LL))(
                          (char *)this + 48,
                          0LL,
                          0LL,
                          a2,
                          0LL,
                          pv,
                          0LL);
      if ( PathForItemName >= 0 )
      {
        PathForItemName = (*(__int64 (__fastcall **)(char *, LPVOID, _QWORD, GUID *, struct IStorage **))(*((_QWORD *)this + 6) + 40LL))(
                            (char *)this + 48,
                            pv[0],
                            0LL,
                            &GUID_0000000b_0000_0000_c000_000000000046,
                            a4);
        CoTaskMemFree(pv[0]);
      }
    }
  }
  return (unsigned int)PathForItemName;
}
