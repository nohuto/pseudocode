/*
 * XREFs of ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x18016EF50
 * Callers:
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173194 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@Z @ 0x180440AA0 (-_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x180174808 (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetMountingPointInfo(CFSFolder *this, const struct IDFOLDER *a2, char *a3)
{
  unsigned int v3; // ebx
  int DriveNumberW; // eax
  const WCHAR *v9; // rax
  _BYTE v10[1184]; // [rsp+30h] [rbp-758h] BYREF
  WCHAR pszRoot[8]; // [rsp+4D0h] [rbp-2B8h] BYREF
  WCHAR szVolumeName[56]; // [rsp+4E0h] [rbp-2A8h] BYREF
  WCHAR pszPath[264]; // [rsp+550h] [rbp-238h] BYREF

  v3 = 0;
  *(_WORD *)a3 = 0;
  if ( (*((_WORD *)a2 + 6) & 0x400) != 0
    && (*(int (__fastcall **)(char *, const struct IDFOLDER *, WCHAR *, __int64))(*((_QWORD *)this + 39) + 72LL))(
         (char *)this + 312,
         a2,
         pszPath,
         260LL) >= 0 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v10, this, a2, a2);
    if ( CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v10) != -1610612724 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW != -1 )
      {
        v9 = PathBuildRootW(pszRoot, DriveNumberW);
        if ( GetDriveTypeW(v9) != 4
          && PathCchAddBackslash(pszPath, 0x104uLL) >= 0
          && GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x32u) )
        {
          v3 = 1;
          StringCchCopyW(a3, 260LL, (char *)pszPath);
        }
      }
    }
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v10);
  }
  return v3;
}
