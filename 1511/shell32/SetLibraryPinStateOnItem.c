/*
 * XREFs of SetLibraryPinStateOnItem @ 0x1804E06CC
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D13B0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x1804D76B0 (-s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SaveLibraryToItem @ 0x1804E0550 (SaveLibraryToItem.c)
 *     SetLibraryPinState @ 0x1804E067C (SetLibraryPinState.c)
 */

__int64 __fastcall SetLibraryPinStateOnItem(IUnknown *a1, int a2)
{
  int v4; // esi
  struct CLibrarySaveOperation *v5; // rcx
  __int64 v6; // r9
  BOOL v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *))a1->lpVtbl[1].QueryInterface)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
  if ( v4 >= 0 )
  {
    v4 = SetLibraryPinState(*(__int64 *)v8, a2);
    if ( v4 >= 0 )
      v4 = SaveLibraryToItem(v5, *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v8, a1, v6, (__int64)v8, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
  }
  return (unsigned int)v4;
}
