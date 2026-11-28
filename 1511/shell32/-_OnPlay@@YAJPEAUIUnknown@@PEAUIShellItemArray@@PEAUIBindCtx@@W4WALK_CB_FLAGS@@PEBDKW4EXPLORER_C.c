/*
 * XREFs of ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802755E0
 * Callers:
 *     ?Execute@CPlayExecute@@UEAAJXZ @ 0x18026F0A0 (-Execute@CPlayExecute@@UEAAJXZ.c)
 *     ?_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x180275744 (-_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 *     ?_OnSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275BD0 (-_OnSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x1802715F0 (-InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWAL.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x180505E04 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 */

__int64 __fastcall _OnPlay(
        IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int a4,
        const CHAR *pszStr1,
        __int64 a6,
        unsigned int a7,
        int a8)
{
  BOOL v11; // ebx
  int v12; // esi
  __int64 v14; // [rsp+20h] [rbp-68h]
  HWND phwnd; // [rsp+40h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-40h] BYREF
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
