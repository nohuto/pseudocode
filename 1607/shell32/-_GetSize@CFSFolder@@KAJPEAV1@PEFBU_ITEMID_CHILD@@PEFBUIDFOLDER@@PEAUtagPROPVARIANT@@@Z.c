/*
 * XREFs of ?_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180185700
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 *     ?_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180256950 (-_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIAN.c)
 *     ?_GetFileAllocationSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043EEF0 (-_GetFileAllocationSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIAN.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x180174808 (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetSize(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v8; // esi
  unsigned __int64 v9; // rcx
  LARGE_INTEGER v10; // rdx
  CFSFolder *v11; // rcx
  void (*v12)(void); // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int DriveNumberW; // eax
  const WCHAR *v17; // rax
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+30h] [rbp-D0h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v20[70]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+270h] [rbp+170h]
  __int64 v22; // [rsp+278h] [rbp+178h]
  CFSFolder *v23; // [rsp+280h] [rbp+180h]
  __int64 v24; // [rsp+288h] [rbp+188h]
  __int64 v25; // [rsp+290h] [rbp+190h]
  WCHAR pszRoot[4]; // [rsp+4E0h] [rbp+3E0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+4F0h] [rbp+3F0h] BYREF
  WCHAR pszPath[264]; // [rsp+560h] [rbp+460h] BYREF
  WCHAR DirectoryName[264]; // [rsp+770h] [rbp+670h] BYREF

  v8 = 0;
  DirectoryName[0] = 0;
  if ( (*((_WORD *)a3 + 6) & 0x400) == 0
    || (*(int (__fastcall **)(char *, const struct IDFOLDER *, WCHAR *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
         (char *)a1 + 312,
         a3,
         pszPath,
         260LL) < 0 )
  {
    goto LABEL_2;
  }
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v20, a1, a3, a3);
  if ( (unsigned int)CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v20) != -1610612724 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      v17 = PathBuildRootW(pszRoot, DriveNumberW);
      if ( GetDriveTypeW(v17) != 4
        && PathCchAddBackslash(pszPath, 0x104uLL) >= 0
        && GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x32u) )
      {
        v8 = 1;
        StringCchCopyW((char *)DirectoryName, 260LL, (char *)pszPath);
      }
    }
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v20);
  if ( v8 )
  {
    if ( GetDiskFreeSpaceExW(
           DirectoryName,
           &FreeBytesAvailableToCaller,
           (PULARGE_INTEGER)pszRoot,
           &TotalNumberOfFreeBytes) )
    {
      a4->vt = 21;
      a4->hVal.QuadPart = *(_QWORD *)pszRoot;
    }
  }
  else
  {
LABEL_2:
    if ( (((*((_BYTE *)a3 + 2) & 0x37) - 49) & 0xFB) != 0 )
    {
      CFileSysItemString::CFileSysItemString((CFileSysItemString *)v20, a1, a2, a3);
      if ( v25 && *(_WORD *)(v25 + 2) >= 7u )
        v9 = (unsigned __int64)*(unsigned int *)(v25 + 28) << 32;
      else
        v9 = 0LL;
      v10.QuadPart = v9 + *(unsigned int *)(v24 + 4);
      if ( v10.QuadPart != -1 )
      {
        a4->hVal = v10;
        a4->vt = 21;
      }
      v11 = v23;
      v20[0] = &CFileSysItemString::`vftable';
      v23 = 0LL;
      if ( v11 )
      {
        v12 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
        if ( (char *)v12 == (char *)CFSFolder::Release )
          CFSFolder::Release(v11);
        else
          v12();
      }
      v13 = v21;
      v21 = 0LL;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v14 = v22;
      v22 = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v20[0] = &CFileExtension::`vftable';
      CoTaskMemFree((LPVOID)v20[1]);
      CoTaskMemFree((LPVOID)v20[2]);
    }
  }
  return 0LL;
}
