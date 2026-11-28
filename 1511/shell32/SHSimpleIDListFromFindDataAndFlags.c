/*
 * XREFs of SHSimpleIDListFromFindDataAndFlags @ 0x1801070EC
 * Callers:
 *     ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1800DC284 (-_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180106930 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x18010B0D0 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180233EA4 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180242DE0 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1802451EC (IUnknown_GetFolderTargetIDList.c)
 *     SHSimpleIDListFromPath @ 0x180247B70 (SHSimpleIDListFromPath.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E5F60 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180402D50 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180420EF0 (-GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180421E00 (-Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180487910 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804A2964 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHSimpleIDListFromFindDataAndFlags(
        LPCWSTR psz,
        const struct _WIN32_FIND_DATAW *a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // esi
  struct IBindCtx *v7; // r14
  LPBC v8; // rbx
  __int64 v9; // r12
  int v11; // eax
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-38h] BYREF
  struct IBindCtx *v14; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  LPBC v17; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( *psz )
  {
    v6 = _CreateFileSysBindCtx(0LL, a2, &v14);
    if ( v6 >= 0 )
    {
      v7 = v14;
      *a4 = 0LL;
      v6 = SHStrDupW(psz, &ppwsz);
      if ( v6 >= 0 )
      {
        v16 = 0LL;
        v6 = STORAGE_SHGetDesktopFolderWorker(&v16);
        if ( v6 >= 0 )
        {
          v8 = 0LL;
          v17 = 0LL;
          if ( !v7 )
          {
            v11 = BindCtx_CreateWithObjectParam(L"Parse Translate Aliases", 0LL, &v17);
            v8 = v17;
            v6 = v11;
            v7 = v17;
          }
          if ( v6 >= 0 )
          {
            v9 = v16;
            LODWORD(v17) = 0;
            phwnd = 0LL;
            if ( v7
              && ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, IUnknown **))v7->lpVtbl->GetObjectParam)(
                   v7,
                   L"UI During Binding",
                   &punk) >= 0 )
            {
              IUnknown_GetWindow(punk, &phwnd);
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            v6 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, LPWSTR, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   phwnd,
                   v7,
                   ppwsz,
                   0LL,
                   a4,
                   0LL);
          }
          if ( v8 )
            ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
        }
        CoTaskMemFree(ppwsz);
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      ((void (__fastcall *)(struct IBindCtx *))v14->lpVtbl->Release)(v14);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
