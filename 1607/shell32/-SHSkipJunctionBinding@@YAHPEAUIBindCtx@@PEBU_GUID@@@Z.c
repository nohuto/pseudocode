/*
 * XREFs of ?SHSkipJunctionBinding@@YAHPEAUIBindCtx@@PEBU_GUID@@@Z @ 0x18019109C
 * Callers:
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D9E0 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHSkipJunctionBinding(IBindCtx *pbc, CLSID *pclsid)
{
  unsigned int v2; // ebx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( pbc )
  {
    v6[0] = 16LL;
    v6[1] = 0LL;
    if ( ((int (__fastcall *)(IBindCtx *, _QWORD *))pbc->lpVtbl->GetBindOptions)(pbc, v6) >= 0 && HIDWORD(v6[0]) == 2 )
      return 1;
    if ( pclsid && SHSkipJunction(pbc, pclsid) )
      return 1;
  }
  return v2;
}
