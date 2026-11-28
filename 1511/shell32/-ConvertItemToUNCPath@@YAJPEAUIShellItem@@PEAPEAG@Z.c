/*
 * XREFs of ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805030B4
 * Callers:
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802760B0 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1802761E4 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180276B20 (-v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18043107C (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1804312AC (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     SHGetTargetItem @ 0x180024A9C (SHGetTargetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     PathConvertToUNC @ 0x180503280 (PathConvertToUNC.c)
 */

__int64 __fastcall ConvertItemToUNCPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v4; // esi
  struct IShellItemVtbl *v5; // rax
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR lpLocalPath; // [rsp+48h] [rbp+10h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  lpLocalPath = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &lpLocalPath);
  if ( v4 >= 0 )
  {
    v4 = PathConvertToUNC(lpLocalPath);
    if ( v4 < 0
      && (int)SHGetTargetItem((_anonymous_namespace_ *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9) >= 0 )
    {
      v5 = a1->lpVtbl;
      pv = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v5->GetDisplayName)(a1, 2147844096LL, &pv);
      if ( v4 >= 0 )
      {
        v4 = PathConvertToUNC((LPCWSTR)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    CoTaskMemFree((LPVOID)lpLocalPath);
  }
  return (unsigned int)v4;
}
