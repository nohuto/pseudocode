/*
 * XREFs of ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x180225A3C
 * Callers:
 *     ?Execute@CPlayExecute@@UEAAJXZ @ 0x18021F5F0 (-Execute@CPlayExecute@@UEAAJXZ.c)
 *     ?Invoke@CPlayAll@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180220EF0 (-Invoke@CPlayAll@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180220F20 (-Invoke@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180225F70 (-_OnSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C1ACC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C0C14 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C36FC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x180221444 (-InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWAL.c)
 */

__int64 __fastcall _OnPlay(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int a4,
        const CHAR *pszStr1,
        __int64 a6,
        int a7,
        int a8)
{
  BOOL v11; // esi
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-68h]
  void *ppvOut; // [rsp+40h] [rbp-48h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-38h] BYREF

  v11 = !pszStr1 || StrCmpICA(pszStr1, "slideshow");
  if ( a7 )
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(a1, a7, a3, a2);
  if ( a2 && (int)IShellItemArray_GetEstimatedCount(a2, &v17) >= 0 && v17 )
  {
    GetWindowFromSite(a1, (HWND *)&ppvOut);
    return (unsigned int)InvokeVerbsFromWalkingItems(
                           (__int64)a2,
                           (HWND)ppvOut,
                           a4,
                           pszStr1,
                           v14,
                           (struct IUnknown *)((unsigned __int64)a1 & -(__int64)v11),
                           a8);
  }
  else
  {
    v12 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( v12 >= 0 )
    {
      GetWindowFromSite(a1, &phwnd);
      v12 = InvokeVerbsFromWalkingItems(
              (__int64)ppvOut,
              phwnd,
              a4,
              pszStr1,
              v14,
              (struct IUnknown *)((unsigned __int64)a1 & -(__int64)v11),
              a8);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v12;
}
