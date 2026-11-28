/*
 * XREFs of ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180441480
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18000CD04 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x18016EFBC (-_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x180173A88 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     ?_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z @ 0x180173AF0 (-_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z.c)
 *     ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x180174B68 (-MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     _anonymous_namespace_::DateModifiedDifference @ 0x18018C034 (_anonymous_namespace_--DateModifiedDifference.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z @ 0x18044193C (-_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z.c)
 *     ?GetFileID@CFileSysItemString@@QEBAJPEA_K@Z @ 0x18047C288 (-GetFileID@CFileSysItemString@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CFSFolder::_GetThumbnailCacheId(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  struct tagPROPVARIANT *v4; // rsi
  int v7; // edi
  unsigned __int64 v8; // r14
  int v9; // r15d
  __int64 v10; // rbx
  int VolumeIdHelper; // eax
  CMountPoint *v12; // rsi
  unsigned int v13; // r8d
  const unsigned __int8 *v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  int PathDriveType; // eax
  LPWSTR ExtensionW; // rax
  unsigned __int8 *v19; // rdx
  unsigned __int64 v20; // rax
  WCHAR *v21; // rdi
  int v22; // eax
  int v23; // ebx
  bool v24; // zf
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  unsigned __int64 v27; // rbx
  __int64 v28; // rcx
  const struct _HIDDENITEMID *v30; // rax
  unsigned int v31; // eax
  struct _ITEMIDLIST_RELATIVE *v32; // [rsp+30h] [rbp-D0h] BYREF
  CMountPoint *v33; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int8 v34[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v35; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 v36[1184]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v37[56]; // [rsp+500h] [rbp+400h] BYREF
  WCHAR pszPath[264]; // [rsp+570h] [rbp+470h] BYREF
  unsigned __int16 v39[264]; // [rsp+780h] [rbp+680h] BYREF

  v32 = a2;
  v4 = a4;
  *(_QWORD *)v34 = a4;
  v7 = -2147467259;
  v8 = 0x95E729BA2C37FD21uLL;
  if ( !(unsigned int)CFSFolder::_IsReal(this, a3) )
    return (unsigned int)v7;
  v9 = 0;
  v33 = 0LL;
  v10 = -1LL;
  if ( (int)CFSFolder::_GetMountPoint(this, &v33) < 0 )
  {
    v7 = 0;
    v9 = 1;
    goto LABEL_13;
  }
  VolumeIdHelper = CFSFolder::_GetVolumeIdHelper(this, &v35);
  v12 = v33;
  v7 = VolumeIdHelper;
  if ( VolumeIdHelper < 0 )
  {
    v7 = (*(__int64 (__fastcall **)(CMountPoint *, CMountPoint **))(*(_QWORD *)v33 + 152LL))(v33, &v33);
    if ( v7 < 0 )
      goto LABEL_11;
    v8 = CalculateHashKey(0x95E729BA2C37FD21uLL, (const unsigned __int8 *)&v33, 4u);
    v7 = (*(__int64 (__fastcall **)(CMountPoint *, _WORD *, __int64))(*(_QWORD *)v12 + 120LL))(v12, v37, 50LL);
    if ( v7 < 0 )
      goto LABEL_11;
    v15 = -1LL;
    do
      ++v15;
    while ( v37[v15] );
    v13 = 2 * v15;
    v14 = (const unsigned __int8 *)v37;
  }
  else
  {
    v13 = 16;
    v14 = (const unsigned __int8 *)&v35;
  }
  v8 = CalculateHashKey(v8, v14, v13);
LABEL_11:
  CMountPoint::Release(v12);
  v4 = *(struct tagPROPVARIANT **)v34;
LABEL_13:
  if ( v7 < 0 )
    return (unsigned int)v7;
  v7 = (*(__int64 (__fastcall **)(char *, struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(*((_QWORD *)this + 39) + 72LL))(
         (char *)this + 312,
         v32,
         pszPath,
         260LL);
  if ( v7 < 0 )
    return (unsigned int)v7;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v36, this, v32, a3);
  if ( (int)CFileSysItemString::GetFileID((CFileSysItemString *)v36, (unsigned __int64 *)v34) < 0 )
  {
    if ( v9 )
    {
      v21 = pszPath;
      LCMapStringW(0x7Fu, 0x200u, pszPath, -1, pszPath, 260);
    }
    else
    {
      v21 = PathSkipRootW(pszPath);
    }
    do
      ++v10;
    while ( v21[v10] );
    v20 = CalculateHashKey(v8, (const unsigned __int8 *)v21, 2 * (int)v10);
  }
  else
  {
    v16 = CalculateHashKey(v8, v34, 8u);
    PathDriveType = CFSFolder::_GetPathDriveType(this, (char *)pszPath);
    if ( PathDriveType == 2 || PathDriveType == 5 )
    {
      v39[0] = 0;
      CFileSysItemString::MayCopyFSName((CFileSysItemString *)v36, 1, v39, 260);
      do
        ++v10;
      while ( v39[v10] );
      v19 = (unsigned __int8 *)v39;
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
  LODWORD(v33) = v25;
  if ( v24 )
  {
    LODWORD(v33) = *((_DWORD *)a3 + 1);
LABEL_33:
    v26 = 4;
    goto LABEL_34;
  }
  v30 = ILFindHiddenIDOn((const ITEMIDLIST *)v32, -1091633148, 0);
  v31 = anonymous_namespace_::DateModifiedDifference((__int64)v30);
  if ( !v31 )
    goto LABEL_33;
  v33 = (CMountPoint *)__PAIR64__(v31, v25);
  v26 = 8;
LABEL_34:
  v27 = CalculateHashKey(v16, (const unsigned __int8 *)&v33, v26);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v36);
  LODWORD(v33) = 0x2000;
  if ( (unsigned int)EdpGetIsManaged(v28)
    && (*(int (__fastcall **)(char *, __int64, struct _ITEMIDLIST_RELATIVE **, CMountPoint **))(*((_QWORD *)this + 6)
                                                                                              + 72LL))(
         (char *)this + 48,
         1LL,
         &v32,
         &v33) >= 0
    && ((unsigned __int16)v33 & 0x2000) != 0 )
  {
    LODWORD(v33) = 0x2000;
    v27 = CalculateHashKey(v27, (const unsigned __int8 *)&v33, 4u);
  }
  v4->hVal.QuadPart = v27;
  v4->vt = 21;
  return 0;
}
