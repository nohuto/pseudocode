/*
 * XREFs of ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x180098298 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800B3640 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     LookupBackIconIndex @ 0x1800B6134 (LookupBackIconIndex.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800B6230 (SHELL32_LookupFrontIconIndex.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     AddToFrontIconTable @ 0x1800D985C (AddToFrontIconTable.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1800DDD3C (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800F0668 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     SHGetIconIndexFromPIDL @ 0x1801151B4 (SHGetIconIndexFromPIDL.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x18021B2B8 (-GetFolderIconId@CFSFolder@@IEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x18021BBF0 (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x18021BEE0 (-_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z.c)
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x18021C03C (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 *     GetMountedVolumeIcon @ 0x180284854 (GetMountedVolumeIcon.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180421DBC (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?GetGILFromFileAttributes@@YAXKPEAI@Z @ 0x18046026C (-GetGILFromFileAttributes@@YAXKPEAI@Z.c)
 */

__int64 __fastcall CFSFolder::GetIconOf(
        struct IShellFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int *a4)
{
  int v8; // r12d
  const struct IDFOLDER *v9; // rax
  unsigned int v10; // esi
  const struct IDFOLDER *v11; // r15
  struct IShellFolder *v12; // rbx
  enum SHSTOCKICONID v13; // edi
  unsigned int v14; // r9d
  int MountedVolumeIcon; // eax
  int CachedImageIndexW; // eax
  bool v17; // zf
  int v18; // eax
  UINT v20; // eax
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // r9d
  char *v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v29; // r9d
  int v30; // eax
  struct IShellFolder *v31; // rdi
  int v32; // r15d
  int v33; // eax
  int StockImageIndex; // eax
  int v35; // eax
  int v36; // r15d
  unsigned int v37; // ecx
  const unsigned __int16 *v38; // rax
  enum SHSTOCKICONID v39; // eax
  struct IShellFolder *v40; // rdi
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  UINT uIconFlags; // [rsp+30h] [rbp-D0h] BYREF
  enum SHSTOCKICONID FolderIconId; // [rsp+34h] [rbp-CCh]
  struct _ITEMIDLIST_RELATIVE *v44; // [rsp+38h] [rbp-C8h]
  struct IShellFolder *v45; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder *v46; // [rsp+48h] [rbp-B8h] BYREF
  struct _SHSTOCKICONINFO v47; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v48[584]; // [rsp+270h] [rbp+170h] BYREF
  __int64 v49; // [rsp+4B8h] [rbp+3B8h]
  WCHAR pszIconPath[264]; // [rsp+710h] [rbp+610h] BYREF
  unsigned __int16 v51[264]; // [rsp+920h] [rbp+820h] BYREF

  *a4 = -1;
  v44 = a2;
  v46 = this;
  v8 = -2147467259;
  v9 = (const struct IDFOLDER *)CFSFolder::_IsValidID((CFSFolder *)this, a2);
  v10 = 0;
  v11 = v9;
  if ( v9 )
  {
    v12 = this - 7;
    v45 = v12;
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v48, (struct CFSFolder *)v12, a2, v9);
    FolderIconId = SIID_DOCNOASSOC;
    if ( IsFileFolder(v11) )
    {
      FolderIconId = CFSFolder::GetFolderIconId((CFSFolder *)v12);
      v13 = FolderIconId;
      if ( (unsigned int)CFSFolder::_GetMountingPointInfo((CFSFolder *)v12, v11, v51, v14) )
      {
        MountedVolumeIcon = GetMountedVolumeIcon(v51, pszIconPath);
        if ( (a3 & 0x20) != 0 )
        {
          v33 = LookupBackIconIndex(pszIconPath, MountedVolumeIcon, 0);
          *a4 = v33;
          if ( v33 == -1 )
          {
            StockImageIndex = Shell_GetStockImageIndex(v13);
            *a4 = StockImageIndex;
            v10 = -2147483638;
            if ( StockImageIndex == -1 )
              v10 = 1;
          }
          goto LABEL_12;
        }
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, MountedVolumeIcon, 0);
        goto LABEL_6;
      }
      if ( !(unsigned int)IsSystemFolder(v11) && CFSFolder::_GetCSIDL((CFSFolder *)v12) == -1 )
      {
        v37 = *((unsigned __int16 *)v11 + 6);
        uIconFlags = 0;
        GetGILFromFileAttributes(v37, &uIconFlags);
        if ( uIconFlags )
        {
          v47.cbSize = 544;
          memset_0(&v47.hIcon, 0, 0x218uLL);
          if ( (int)GetShellIconLocation(v13, &v47) < 0 )
          {
LABEL_10:
            v17 = *a4 == -1;
            goto LABEL_11;
          }
          v18 = Shell_GetCachedImageIndexW(v47.szPath, v47.iIcon, uIconFlags);
        }
        else
        {
          v18 = Shell_GetStockImageIndex(v13);
        }
        *a4 = v18;
        goto LABEL_10;
      }
      v20 = 4096;
    }
    else
    {
      v8 = CFileSysItemString::ClassIconFlags((CFileSysItemString *)v48, a3, a4, &uIconFlags);
      v20 = uIconFlags;
    }
    uIconFlags = v20;
    if ( (v20 & 0x1000) == 0 )
    {
      v10 = v8;
      goto LABEL_12;
    }
    v21 = *(_DWORD *)(v49 + 4) + ((*(unsigned __int16 *)(v49 + 8) + 16 * *(unsigned __int16 *)(v49 + 10)) << 8);
    if ( v21 )
    {
      if ( ((int (__fastcall *)(struct IShellFolder *, struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))v46[32].lpVtbl->GetAttributesOf)(
             &v46[32],
             v44,
             pszIconPath,
             260LL) < 0 )
      {
        v25 = (char *)CFileSysItemString::FSName((CFileSysItemString *)v48, v22, v23, v24);
        StringCchCopyW((char *)pszIconPath, 260LL, v25);
      }
      v26 = SHELL32_LookupFrontIconIndex(pszIconPath, v21, a3);
      *a4 = v26;
      if ( v26 != -1 )
        goto LABEL_12;
      if ( (a3 & 0x4020) != 0 )
      {
        if ( (((*((_BYTE *)v11 + 2) & 0x37) - 49) & 0xFB) != 0 )
        {
          if ( (uIconFlags & 0x20000) != 0
            || (v38 = CFileSysItemString::FSName((CFileSysItemString *)v48, v27, v28, v29),
                v17 = !PathIsExe(v38),
                v39 = SIID_APPLICATION,
                v17) )
          {
            v39 = SIID_DOCNOASSOC;
          }
          v40 = v45;
        }
        else
        {
          v40 = v45;
          v39 = CFSFolder::GetFolderIconId((CFSFolder *)v45);
        }
        if ( (a3 & 0x4000) != 0 || v39 )
        {
          v35 = Shell_GetStockImageIndex(v39);
          *a4 = v35;
          v36 = -2147483638;
          if ( v35 == -1 )
            v36 = 1;
        }
        else
        {
          v36 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder **))v40->lpVtbl->QueryInterface)(
                  v40,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v45);
          if ( v36 >= 0 )
          {
            v36 = SHGetIconIndexFromPIDL(v45, 0LL, (const ITEMIDLIST *)v44, a3, a4);
            if ( !v36 && *a4 != -1 && (uIconFlags & 0x20000) != 0 )
              AddToFrontIconTable(pszIconPath, v21, a3, *a4);
            ((void (__fastcall *)(struct IShellFolder *))v45->lpVtbl->Release)(v45);
          }
        }
        v10 = v36;
        goto LABEL_12;
      }
      v30 = IsSystemFolder(v11);
      v31 = v45;
      if ( v30 && !CFSFolder::_GetFolderIconPath((CFSFolder *)v45, v44, 0, v51, SecuritySet, 0LL) )
      {
        CachedImageIndexW = Shell_GetStockImageIndex(FolderIconId);
LABEL_6:
        *a4 = CachedImageIndexW;
        v17 = CachedImageIndexW == -1;
LABEL_11:
        LOBYTE(v10) = v17;
LABEL_12:
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v48);
        return v10;
      }
      v32 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder **))v31->lpVtbl->QueryInterface)(
              v31,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v46);
      if ( v32 >= 0 )
      {
        v32 = SHGetIconIndexFromPIDL(v46, 0LL, (const ITEMIDLIST *)v44, a3, a4);
        ((void (__fastcall *)(struct IShellFolder *))v46->lpVtbl->Release)(v46);
      }
      if ( *a4 != -1 )
      {
        if ( !v32 && (uIconFlags & 0x20000) != 0 )
          AddToFrontIconTable(pszIconPath, v21, a3, *a4);
        if ( *a4 != -1 )
          goto LABEL_12;
      }
    }
    v10 = 1;
    goto LABEL_12;
  }
  return 1LL;
}
