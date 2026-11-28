/*
 * XREFs of ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173194
 * Callers:
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18017307C (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x1800427F0 (SHCreateDefaultExtractIcon.c)
 *     ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180042A00 (-SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetFlags@CExtractIcon@@UEAAJI@Z @ 0x180042A10 (-SetFlags@CExtractIcon@@UEAAJI@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FEE34 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetGILFromFileAttributes@@YAXK_NPEAI@Z @ 0x18014F9E0 (-GetGILFromFileAttributes@@YAXK_NPEAI@Z.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x18016EB00 (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x18016EF50 (-_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z.c)
 *     ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x180173598 (-GetFolderIconId@CFSFolder@@IEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176928 (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180195EEC (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180196990 (-SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180257FA8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     GetMountedVolumeIcon @ 0x1802E38AC (GetMountedVolumeIcon.c)
 */

__int64 __fastcall CFSFolder::_CreateFileFolderDefExtIcon(
        CFSFolder *this,
        const ITEMIDLIST *a2,
        const struct IDFOLDER *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  unsigned __int16 *v6; // r15
  unsigned __int16 *v7; // r13
  int v10; // ebx
  enum SHSTOCKICONID FolderIconId; // edi
  enum SHSTOCKICONID MountedVolumeIcon; // eax
  unsigned int v15; // esi
  HRESULT Instance; // ebx
  __int64 (__fastcall *v17)(CExtractIcon *, int); // rax
  int v18; // eax
  __int64 (__fastcall *v19)(LPWSTR *, const unsigned __int16 *, int); // rax
  int v20; // eax
  __int64 (__fastcall *v21)(CExtractIcon *__hidden, const unsigned __int16 *, int); // rax
  int v22; // eax
  unsigned int v24; // edi
  int v25; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void **v27; // [rsp+38h] [rbp-C8h]
  const struct _GUID *v28; // [rsp+40h] [rbp-C0h]
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h]
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v31[264]; // [rsp+60h] [rbp-A0h] BYREF
  char v32[528]; // [rsp+270h] [rbp+170h] BYREF

  v6 = v31;
  LODWORD(pv) = -1;
  v7 = v31;
  v28 = a5;
  v27 = a6;
  pidl = a2;
  v31[0] = 0;
  v10 = 0;
  if ( (unsigned int)CFSFolder::_GetMountingPointInfo(this, a3, v32) )
  {
    MountedVolumeIcon = (unsigned int)GetMountedVolumeIcon(v32, v31);
    FolderIconId = MountedVolumeIcon;
    goto LABEL_4;
  }
  if ( !(unsigned int)IsSystemFolder(a3) )
  {
LABEL_3:
    v6 = 0LL;
    v7 = 0LL;
    FolderIconId = CFSFolder::GetFolderIconId(this);
    MountedVolumeIcon = CFSFolder::GetFolderIconId(this);
LABEL_4:
    LODWORD(pv) = 4;
    v15 = MountedVolumeIcon;
    goto LABEL_5;
  }
  v24 = BindCtx_ContainsObject(a4, L"GetAsyncHandler");
  if ( !(unsigned int)CFSFolder::_GetFolderIconPath(
                        this,
                        (const struct _ITEMIDLIST_RELATIVE *)a2,
                        v24,
                        v31,
                        v25,
                        (int *)&pv) )
  {
    LOBYTE(v10) = v24 != 0;
    goto LABEL_3;
  }
  FolderIconId = (int)pv;
  v15 = (unsigned int)pv;
  LODWORD(pv) = 2;
LABEL_5:
  GetGILFromFileAttributes(*((_WORD *)a3 + 6), 0, (unsigned int *)&pv);
  if ( v10 )
  {
    Instance = SHCoCreateInstance(0LL, &CLSID_ExtractConstIcon, 0LL, &GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, ppv);
    if ( Instance >= 0 )
    {
      Instance = CFSFolder::_CombineWithFolderIDList(this, pidl, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( Instance >= 0 )
      {
        Instance = IUnknown_SetIDList((struct IUnknown *)ppv[0], (const struct _ITEMIDLIST_ABSOLUTE *)pv);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv[0] + 64LL))(
                       ppv[0],
                       v6,
                       (unsigned int)FolderIconId);
          if ( Instance >= 0 )
            Instance = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv[0])(ppv[0], v28, v27);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
  }
  else
  {
    Instance = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, ppv);
    if ( Instance >= 0 )
    {
      v17 = *(__int64 (__fastcall **)(CExtractIcon *, int))(*(_QWORD *)ppv[0] + 24LL);
      v18 = v17 == CExtractIcon::SetFlags
          ? CExtractIcon::SetFlags((CExtractIcon *)ppv[0], (int)pv)
          : v17((CExtractIcon *)ppv[0], (int)pv);
      Instance = v18;
      if ( v18 >= 0 )
      {
        v19 = *(__int64 (__fastcall **)(LPWSTR *, const unsigned __int16 *, int))(*(_QWORD *)ppv[0] + 40LL);
        v20 = v19 == CExtractIcon::SetNormalIcon
            ? CExtractIcon::SetNormalIcon((LPWSTR *)ppv[0], v6, FolderIconId)
            : v19((LPWSTR *)ppv[0], v6, FolderIconId);
        Instance = v20;
        if ( v20 >= 0 )
        {
          v21 = *(__int64 (__fastcall **)(CExtractIcon *__hidden, const unsigned __int16 *, int))(*(_QWORD *)ppv[0]
                                                                                                + 48LL);
          if ( v21 == CExtractIcon::SetOpenIcon )
            v22 = CExtractIcon::SetOpenIcon((CExtractIcon *)ppv[0], v7, v15);
          else
            v22 = v21((CExtractIcon *)ppv[0], v7, v15);
          Instance = v22;
          if ( v22 >= 0 )
            Instance = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv[0])(ppv[0], v28, v27);
        }
      }
    }
    SafeRelease<IViewSettings>((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
