/*
 * XREFs of SHSkipJunctionBinding @ 0x1804F7C00
 * Callers:
 *     ?_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x18021B3C0 (-_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID.c)
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180422470 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180425130 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C60C (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHSkipJunctionBinding(IBindCtx *pbc, CLSID *pclsid)
{
  unsigned int v2; // edi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h]

  v2 = 0;
  if ( pbc )
  {
    *(_QWORD *)SecuritySet = 16LL;
    v7 = 0LL;
    if ( ((int (__fastcall *)(IBindCtx *, BOOL *))pbc->lpVtbl->GetBindOptions)(pbc, SecuritySet) >= 0
      && SecuritySet[1] == 2 )
    {
      return 1;
    }
    if ( pclsid && SHSkipJunction(pbc, pclsid) )
      return 1;
  }
  return v2;
}
