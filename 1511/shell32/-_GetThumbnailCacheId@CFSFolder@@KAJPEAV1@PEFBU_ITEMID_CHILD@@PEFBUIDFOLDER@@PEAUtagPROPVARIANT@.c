/*
 * XREFs of ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042AC90
 * Callers:
 *     <none>
 * Callees:
 *     CalculateHashKey @ 0x180003F98 (CalculateHashKey.c)
 *     ?_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z @ 0x180057494 (-_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z.c)
 *     ILFindHiddenIDOn @ 0x180093524 (ILFindHiddenIDOn.c)
 *     ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x180097F80 (-MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804287F8 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     ?_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z @ 0x18042B1FC (-_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z.c)
 *     ?_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x18042B368 (-_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z.c)
 *     ?DateModifiedDifference@?A0xbc397258@@YAKPEFBUIDFOLDEREX_V4@@@Z @ 0x18045FE8C (-DateModifiedDifference@-A0xbc397258@@YAKPEFBUIDFOLDEREX_V4@@@Z.c)
 *     ?GetFileID@CFileSysItemString@@QEBAJPEA_K@Z @ 0x18045FFD8 (-GetFileID@CFileSysItemString@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CFSFolder::_GetThumbnailCacheId(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // ebx
  unsigned __int64 v7; // r14
  CFSFolder *v8; // rcx
  int v9; // r15d
  __int64 v10; // rsi
  int VolumeIdHelper; // eax
  CMountPoint *v12; // rdi
  unsigned int v13; // r8d
  unsigned __int8 *v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  int PathDriveType; // eax
  LPWSTR ExtensionW; // rax
  unsigned __int8 *v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int8 *v21; // rbx
  int v22; // eax
  int v23; // ebx
  bool v24; // zf
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  unsigned __int64 v27; // rsi
  __int64 v28; // rcx
  _anonymous_namespace_ *v30; // rax
  const struct IDFOLDEREX_V4 *v31; // rdx
  unsigned int v32; // eax
  struct _ITEMIDLIST_RELATIVE *v34; // [rsp+38h] [rbp-C8h] BYREF
  CMountPoint *v35; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v36; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v37[1184]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v38[56]; // [rsp+500h] [rbp+400h] BYREF
  WCHAR pszPath[264]; // [rsp+570h] [rbp+470h] BYREF
  unsigned __int16 v40[264]; // [rsp+780h] [rbp+680h] BYREF

  v34 = a2;
  v6 = -2147467259;
  v7 = 0x95E729BA2C37FD21uLL;
  if ( !(unsigned int)CFSFolder::_IsReal(a1, a3) )
    return (unsigned int)v6;
  v35 = 0LL;
  v9 = 0;
  v10 = -1LL;
  if ( (int)CFSFolder::_GetMountPoint(v8, &v35) < 0 )
  {
    v6 = 0;
    v9 = 1;
    goto LABEL_13;
  }
  VolumeIdHelper = CFSFolder::_GetVolumeIdHelper(a1, &v36);
  v12 = v35;
  v6 = VolumeIdHelper;
  if ( VolumeIdHelper < 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CMountPoint *, CMountPoint **))(*(_QWORD *)v35 + 152LL))(v35, &v35);
    if ( v6 < 0 )
      goto LABEL_11;
    v7 = CalculateHashKey(0x95E729BA2C37FD21uLL, (unsigned __int8 *)&v35, 4u);
    v6 = (*(__int64 (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)v12 + 120LL))(v12, v38, 50LL);
    if ( v6 < 0 )
      goto LABEL_11;
    v15 = -1LL;
    do
      ++v15;
    while ( v38[v15] );
    v13 = 2 * v15;
    v14 = (unsigned __int8 *)v38;
  }
  else
  {
    v13 = 16;
    v14 = (unsigned __int8 *)&v36;
  }
  v7 = CalculateHashKey(v7, v14, v13);
LABEL_11:
  CMountPoint::Release(v12);
LABEL_13:
  if ( v6 < 0 )
    return (unsigned int)v6;
  v6 = (*(__int64 (__fastcall **)(char *, struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
         (char *)a1 + 312,
         v34,
         pszPath,
         260LL);
  if ( v6 < 0 )
    return (unsigned int)v6;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v37, a1, v34, a3);
  if ( (int)CFileSysItemString::GetFileID((CFileSysItemString *)v37, (unsigned __int64 *)&v35) < 0 )
  {
    if ( v9 )
    {
      v21 = (unsigned __int8 *)pszPath;
      LCMapStringW(0x7Fu, 0x200u, pszPath, -1, pszPath, 260);
    }
    else
    {
      v21 = (unsigned __int8 *)PathSkipRootW(pszPath);
    }
    do
      ++v10;
    while ( *(_WORD *)&v21[2 * v10] );
    v20 = CalculateHashKey(v7, v21, 2 * (int)v10);
  }
  else
  {
    v16 = CalculateHashKey(v7, (unsigned __int8 *)&v35, 8u);
    PathDriveType = CFSFolder::_GetPathDriveType(a1, pszPath);
    if ( PathDriveType == 2 || PathDriveType == 5 )
    {
      v40[0] = 0;
      CFileSysItemString::MayCopyFSName((CFileSysItemString *)v37, 1, v40);
      do
        ++v10;
      while ( v40[v10] );
      v19 = (unsigned __int8 *)v40;
    }
    else
    {
      ExtensionW = PathFindExtensionW(pszPath);
      if ( *ExtensionW == 48 )
        goto LABEL_31;
      do
        ++v10;
      while ( ExtensionW[v10] );
      v19 = (unsigned __int8 *)ExtensionW;
    }
    v20 = CalculateHashKey(v16, v19, 2 * (int)v10);
  }
  v16 = v20;
LABEL_31:
  v22 = *((unsigned __int16 *)a3 + 5);
  v23 = *((unsigned __int16 *)a3 + 4) << 16;
  v24 = v22 + v23 == 0;
  v25 = v22 + v23;
  LODWORD(v35) = v25;
  if ( v24 )
  {
    LODWORD(v35) = *((_DWORD *)a3 + 1);
LABEL_33:
    v26 = 4;
    goto LABEL_34;
  }
  v30 = (_anonymous_namespace_ *)ILFindHiddenIDOn((const ITEMIDLIST *)v34, -1091633148, 0);
  v32 = `anonymous namespace'::DateModifiedDifference(v30, v31);
  if ( !v32 )
    goto LABEL_33;
  v35 = (CMountPoint *)__PAIR64__(v32, v25);
  v26 = 8;
LABEL_34:
  v27 = CalculateHashKey(v16, (unsigned __int8 *)&v35, v26);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v37);
  LODWORD(v35) = 0x2000;
  if ( (unsigned int)EdpGetIsManaged(v28)
    && (*(int (__fastcall **)(char *, __int64, struct _ITEMIDLIST_RELATIVE **, CMountPoint **))(*((_QWORD *)a1 + 6)
                                                                                              + 72LL))(
         (char *)a1 + 48,
         1LL,
         &v34,
         &v35) >= 0
    && ((unsigned __int16)v35 & 0x2000) != 0 )
  {
    LODWORD(v35) = 0x2000;
    v27 = CalculateHashKey(v27, (unsigned __int8 *)&v35, 4u);
  }
  v6 = 0;
  a4->vt = 21;
  a4->hVal.QuadPart = v27;
  return (unsigned int)v6;
}
