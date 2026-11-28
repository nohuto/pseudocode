/*
 * XREFs of ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804249D0
 * Callers:
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180424884 (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x1800C8C80 (SHCreateDefaultExtractIcon.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     IUnknown_SetIDList @ 0x1801080E4 (IUnknown_SetIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x18021B2B8 (-GetFolderIconId@CFSFolder@@IEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021B580 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x18021BBF0 (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x18021BEE0 (-_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z.c)
 *     GetMountedVolumeIcon @ 0x180284854 (GetMountedVolumeIcon.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180421DBC (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?GetGILFromFileAttributes@@YAXKPEAI@Z @ 0x18046026C (-GetGILFromFileAttributes@@YAXKPEAI@Z.c)
 */

__int64 __fastcall CFSFolder::_CreateFileFolderDefExtIcon(
        CFSFolder *this,
        const ITEMIDLIST *a2,
        const struct IDFOLDER *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  unsigned __int16 *v6; // r13
  int v9; // ebx
  int v12; // r8d
  unsigned int MountedVolumeIcon; // eax
  unsigned int v14; // r14d
  int v15; // esi
  unsigned int v16; // r15d
  unsigned int FolderIconId; // eax
  int Instance; // esi
  int ppv; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void **v22; // [rsp+38h] [rbp-C8h]
  const struct _GUID *v23; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v24; // [rsp+48h] [rbp-B8h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h]
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v27[264]; // [rsp+60h] [rbp-A0h] BYREF
  char v28[528]; // [rsp+270h] [rbp+170h] BYREF

  LODWORD(pv) = -1;
  v6 = v27;
  v23 = a5;
  v22 = a6;
  pidl = a2;
  v27[0] = 0;
  v9 = 0;
  v24 = v27;
  if ( (unsigned int)CFSFolder::_GetMountingPointInfo(this, a3, v28) )
  {
    MountedVolumeIcon = GetMountedVolumeIcon((__int64)v28, (char *)v27, v12);
    v14 = MountedVolumeIcon;
  }
  else
  {
    if ( (unsigned int)IsSystemFolder(a3) )
    {
      v15 = BindCtx_ContainsObject((__int64)a4, (__int64)L"GetAsyncHandler");
      if ( (unsigned int)CFSFolder::_GetFolderIconPath(
                           this,
                           (const struct _ITEMIDLIST_RELATIVE *)a2,
                           v15,
                           v27,
                           ppv,
                           (int *)&pv) )
      {
        v14 = (unsigned int)pv;
        v16 = (unsigned int)pv;
        LODWORD(pv) = 2;
        goto LABEL_9;
      }
      LOBYTE(v9) = v15 != 0;
    }
    v6 = 0LL;
    FolderIconId = CFSFolder::GetFolderIconId((LPCWCH *)this);
    v24 = 0LL;
    v14 = FolderIconId;
    MountedVolumeIcon = CFSFolder::GetFolderIconId((LPCWCH *)this);
  }
  LODWORD(pv) = 4;
  v16 = MountedVolumeIcon;
LABEL_9:
  GetGILFromFileAttributes(*((unsigned __int16 *)a3 + 6), (unsigned int *)&pv);
  if ( v9 )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ExtractConstIcon,
                 0LL,
                 &GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58,
                 (void **)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = CFSFolder::_CombineWithFolderIDList(this, pidl, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( Instance >= 0 )
      {
        Instance = IUnknown_SetIDList(
                     *(__int64 (__fastcall ****)(_QWORD, GUID *, CControlPanelFolder **))SecuritySet,
                     (const struct _ITEMIDLIST_ABSOLUTE *)pv);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**(_QWORD **)SecuritySet + 64LL))(
                       *(_QWORD *)SecuritySet,
                       v6,
                       v14);
          if ( Instance >= 0 )
            Instance = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))SecuritySet)(
                         *(_QWORD *)SecuritySet,
                         v23,
                         v22);
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  else
  {
    Instance = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, (void **)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                   *(_QWORD *)SecuritySet,
                   (unsigned int)pv);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**(_QWORD **)SecuritySet + 40LL))(
                     *(_QWORD *)SecuritySet,
                     v6,
                     v14);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**(_QWORD **)SecuritySet + 48LL))(
                       *(_QWORD *)SecuritySet,
                       v24,
                       v16);
          if ( Instance >= 0 )
            Instance = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))SecuritySet)(
                         *(_QWORD *)SecuritySet,
                         v23,
                         v22);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)SecuritySet);
  }
  return (unsigned int)Instance;
}
