/*
 * XREFs of ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x18016F044
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016E408 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     GetFolderString @ 0x18008D900 (GetFolderString.c)
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1800A98B4 (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1801716F8 (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1801742B4 (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?TryGetResourceStringZone@@YAHPEBGPEAK@Z @ 0x18047C948 (-TryGetResourceStringZone@@YAHPEBGPEAK@Z.c)
 *     ?_CopyResource@@YAJPEAG0I@Z @ 0x18047CA60 (-_CopyResource@@YAJPEAG0I@Z.c)
 */

__int64 __fastcall CFSFolder::_DiscoverLocalizedName(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const WCHAR *a3,
        unsigned __int16 *a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  int v9; // eax
  int DesktopIni; // eax
  unsigned int v11; // r8d
  struct ICachedPrivateProfile *v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = 0;
  v7 = -2147467259;
  if ( (*(_DWORD *)a3 & 0x410) == 0x10 && (*(_BYTE *)a3 & 5) != 0 )
  {
    if ( (*(int (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(*((_QWORD *)this + 39)
                                                                                              + 72LL))(
           (char *)this + 312,
           a2,
           pszPath,
           260LL) >= 0 )
    {
      PathCchAppend(pszPath, 0x104uLL, a3 + 22);
      if ( (int)SHGetCachedPrivateProfile((__int64)pszPath, 0x100000u, &v13) >= 0 )
      {
        if ( (unsigned int)GetFolderString(
                             (__int64)v13,
                             (__int64)L".ShellClassInfo",
                             (__int64)L"LocalizedResourceName",
                             pszPath,
                             260) )
        {
          v9 = _CopyResource(pszPath, a4, v8);
          v14 = -1;
          v7 = v9;
          if ( v9 >= 0 && (!(unsigned int)TryGetResourceStringZone(a4, &v14) || v14 > 2) )
          {
            *a4 = 0;
            v7 = -2147024891;
          }
        }
LABEL_18:
        (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  else
  {
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(*((_QWORD *)this + 39)
                                                                                                + 72LL))(
             (char *)this + 312,
             a2,
             pszPath,
             260LL) < 0 )
        return v7;
      DesktopIni = SHGetCachedPrivateProfile((__int64)pszPath, 0x100000u, &v13);
    }
    else
    {
      if ( (CFSFolder::_Attributes(this) & 5) == 0 )
        return v7;
      DesktopIni = CFSFolder::_GetDesktopIni(this, &v13);
    }
    if ( DesktopIni >= 0 )
    {
      if ( (unsigned int)GetFolderString((__int64)v13, (__int64)L"LocalizedFileNames", (__int64)(a3 + 22), pszPath, 260) )
        v7 = _CopyResource(pszPath, a4, v11);
      goto LABEL_18;
    }
  }
  return v7;
}
