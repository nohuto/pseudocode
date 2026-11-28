/*
 * XREFs of ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0
 * Callers:
 *     <none>
 * Callees:
 *     LookupBackIconIndex @ 0x180029970 (LookupBackIconIndex.c)
 *     SHGetIconIndexFromPIDL @ 0x18002B4F0 (SHGetIconIndexFromPIDL.c)
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     AddToFrontIconTable @ 0x1800904DC (AddToFrontIconTable.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x1800C21AC (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800C31FC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800C3CB0 (SHELL32_LookupFrontIconIndex.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetGILFromFileAttributes@@YAXK_NPEAI@Z @ 0x18014F9E0 (-GetGILFromFileAttributes@@YAXK_NPEAI@Z.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x18016EB00 (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x18016EF50 (-_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z.c)
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x18016EFDC (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x180173598 (-GetFolderIconId@CFSFolder@@IEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x1801758A4 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176928 (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176954 (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     GetMountedVolumeIcon @ 0x1802E38AC (GetMountedVolumeIcon.c)
 */

__int64 __fastcall CFSFolder::GetIconOf(
        struct IShellFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _HIDDENITEMID *a3,
        int *a4)
{
  unsigned int v5; // r15d
  int v8; // r14d
  const struct IDFOLDER *v9; // rax
  unsigned int v10; // ebx
  const struct IDFOLDER *v11; // rsi
  struct CFSFolder *v12; // r13
  unsigned int FolderIconId; // r12d
  UINT v14; // eax
  unsigned __int16 v16; // cx
  int v17; // eax
  bool v18; // zf
  unsigned int v19; // r14d
  CFSFolder *v20; // rcx
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rax
  int PathForItem; // eax
  int v23; // eax
  int v24; // esi
  unsigned int v25; // eax
  const WCHAR *v26; // rax
  int v27; // eax
  int v28; // esi
  int MountedVolumeIcon; // eax
  int CachedImageIndexW; // eax
  int v31; // eax
  int StockImageIndex; // eax
  char *v33; // rax
  int v34; // [rsp+20h] [rbp-E0h]
  UINT uIconFlags; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v36; // [rsp+38h] [rbp-C8h]
  struct IShellFolder *v37; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder *v38; // [rsp+48h] [rbp-B8h] BYREF
  struct _SHSTOCKICONINFO v39; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v40[584]; // [rsp+270h] [rbp+170h] BYREF
  __int64 v41; // [rsp+4B8h] [rbp+3B8h]
  WCHAR pszIconPath[264]; // [rsp+710h] [rbp+610h] BYREF
  unsigned __int16 v43[264]; // [rsp+920h] [rbp+820h] BYREF

  *a4 = -1;
  v5 = (unsigned int)a3;
  v36 = a2;
  v37 = this;
  v8 = -2147467259;
  v9 = CFSFolder::_IsValidID((CFSFolder *)this, a2, a3);
  v10 = 0;
  v11 = v9;
  if ( v9 )
  {
    v12 = (struct CFSFolder *)&this[-7];
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v40, v12, a2, v9);
    FolderIconId = 0;
    if ( !IsFileFolder(v11) )
    {
      v8 = CFileSysItemString::ClassIconFlags((CFileSysItemString *)v40, v5, a4, &uIconFlags);
      v14 = uIconFlags;
      goto LABEL_4;
    }
    FolderIconId = CFSFolder::GetFolderIconId((LPCWCH *)v12);
    if ( (unsigned int)CFSFolder::_GetMountingPointInfo(v12, v11, (char *)v43) )
    {
      MountedVolumeIcon = GetMountedVolumeIcon(v43, pszIconPath);
      if ( (v5 & 0x20) != 0 )
      {
        v31 = LookupBackIconIndex(pszIconPath, MountedVolumeIcon, 0);
        *a4 = v31;
        if ( v31 == -1 )
        {
          StockImageIndex = Shell_GetStockImageIndex(FolderIconId);
          *a4 = StockImageIndex;
          v10 = -2147483638;
          if ( StockImageIndex == -1 )
            v10 = 1;
        }
        goto LABEL_6;
      }
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, MountedVolumeIcon, 0);
      goto LABEL_42;
    }
    if ( (unsigned int)IsSystemFolder(v11) || (unsigned int)CFSFolder::_GetCSIDL(v12) != -1 )
    {
      v14 = 4096;
LABEL_4:
      uIconFlags = v14;
      if ( (v14 & 0x1000) == 0 )
      {
        v10 = v8;
LABEL_6:
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v40);
        return v10;
      }
      v19 = *(_DWORD *)(v41 + 4) + ((*(unsigned __int16 *)(v41 + 8) + 16 * *(unsigned __int16 *)(v41 + 10)) << 8);
      if ( v19 )
      {
        v20 = (CFSFolder *)&v37[32];
        GetAttributesOf = v37[32].lpVtbl->GetAttributesOf;
        if ( (char *)GetAttributesOf == (char *)CFSFolder::GetPathForItem )
          PathForItem = CFSFolder::GetPathForItem(v20, v36, pszIconPath, 0x104u);
        else
          PathForItem = ((__int64 (__fastcall *)(CFSFolder *, struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))GetAttributesOf)(
                          v20,
                          v36,
                          pszIconPath,
                          260LL);
        if ( PathForItem < 0 )
        {
          v33 = (char *)CFileSysItemString::FSName((CFileSysItemString *)v40);
          StringCchCopyW((char *)pszIconPath, 260LL, v33);
        }
        v23 = SHELL32_LookupFrontIconIndex(pszIconPath, v19, v5);
        *a4 = v23;
        if ( v23 != -1 )
          goto LABEL_6;
        if ( (v5 & 0x4020) != 0 )
        {
          if ( (((*((_BYTE *)v11 + 2) & 0x37) - 49) & 0xFB) != 0 )
          {
            if ( (uIconFlags & 0x20000) != 0
              || (v26 = CFileSysItemString::FSName((CFileSysItemString *)v40), v18 = !PathIsExe(v26), v25 = 2, v18) )
            {
              v25 = 0;
            }
          }
          else
          {
            v25 = CFSFolder::GetFolderIconId((LPCWCH *)v12);
          }
          if ( (v5 & 0x4000) != 0 || v25 )
          {
            v27 = Shell_GetStockImageIndex(v25);
            *a4 = v27;
            v28 = -2147483638;
            if ( v27 == -1 )
              v28 = 1;
          }
          else
          {
            v28 = (**(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, struct IShellFolder **))v12)(
                    v12,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v38);
            if ( v28 >= 0 )
            {
              v28 = SHGetIconIndexFromPIDL(v38, 0LL, v36, v5, a4);
              if ( !v28 && *a4 != -1 && (uIconFlags & 0x20000) != 0 )
                AddToFrontIconTable(pszIconPath, v19, v5, *a4);
              ((void (__fastcall *)(struct IShellFolder *))v38->lpVtbl->Release)(v38);
            }
          }
          v10 = v28;
          goto LABEL_6;
        }
        if ( (unsigned int)IsSystemFolder(v11)
          && !(unsigned int)CFSFolder::_GetFolderIconPath(v12, v36, 0, v43, v34, 0LL) )
        {
          CachedImageIndexW = Shell_GetStockImageIndex(FolderIconId);
LABEL_42:
          *a4 = CachedImageIndexW;
          v18 = CachedImageIndexW == -1;
          goto LABEL_14;
        }
        v24 = (**(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, struct IShellFolder **))v12)(
                v12,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &v37);
        if ( v24 >= 0 )
        {
          v24 = SHGetIconIndexFromPIDL(v37, 0LL, v36, v5, a4);
          ((void (__fastcall *)(struct IShellFolder *))v37->lpVtbl->Release)(v37);
        }
        if ( *a4 != -1 )
        {
          if ( !v24 && (uIconFlags & 0x20000) != 0 )
            AddToFrontIconTable(pszIconPath, v19, v5, *a4);
          if ( *a4 != -1 )
            goto LABEL_6;
        }
      }
      v10 = 1;
      goto LABEL_6;
    }
    v16 = *((_WORD *)v11 + 6);
    uIconFlags = 0;
    GetGILFromFileAttributes(v16, 1, &uIconFlags);
    if ( uIconFlags )
    {
      v39.cbSize = 544;
      memset_0(&v39.hIcon, 0, 0x218uLL);
      if ( (int)GetShellIconLocation(FolderIconId, &v39) < 0 )
        goto LABEL_13;
      v17 = Shell_GetCachedImageIndexW(v39.szPath, v39.iIcon, uIconFlags);
    }
    else
    {
      v17 = Shell_GetStockImageIndex(FolderIconId);
    }
    *a4 = v17;
LABEL_13:
    v18 = *a4 == -1;
LABEL_14:
    LOBYTE(v10) = v18;
    goto LABEL_6;
  }
  return 1LL;
}
