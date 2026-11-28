/*
 * XREFs of ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180276A50
 * Callers:
 *     <none>
 * Callees:
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18026F428 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180276880 (-v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18043107C (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1804312AC (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::v_InvokeCmd(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int ContainedLocationsFromSite; // esi
  int v7; // eax
  int v9; // [rsp+30h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItemArray *v11; // [rsp+40h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 18) )
    CCscUiCmdObj_WorkOfflineOnline::v_GetState(this, a2, a3, 1, &v9);
  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v11);
  if ( ContainedLocationsFromSite >= 0 )
  {
    GetWindowFromSite(a2, &phwnd);
    if ( *((_DWORD *)this + 17) == 1 )
    {
      v7 = CscTransitionItemsOffline(phwnd, v11, &v9);
    }
    else
    {
      if ( *((_DWORD *)this + 17) != 2 )
      {
LABEL_9:
        ((void (__fastcall *)(struct IShellItemArray *))v11->lpVtbl->Release)(v11);
        return (unsigned int)ContainedLocationsFromSite;
      }
      v7 = CscTransitionItemsOnline(phwnd, v11);
    }
    ContainedLocationsFromSite = v7;
    goto LABEL_9;
  }
  return (unsigned int)ContainedLocationsFromSite;
}
