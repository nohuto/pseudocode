/*
 * XREFs of SetLibraryPinStateOnItem @ 0x180466B68
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180458060 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x18045B2F0 (-s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SaveLibraryToItem @ 0x180466A50 (SaveLibraryToItem.c)
 *     SetLibraryPinState @ 0x180466B4C (SetLibraryPinState.c)
 */

__int64 __fastcall SetLibraryPinStateOnItem(IUnknown *a1, int a2)
{
  int v4; // ebx
  struct CLibrarySaveOperation *v5; // rcx
  __int64 v6; // r9
  struct IUnknown *v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *))a1->lpVtbl[1].QueryInterface)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
  if ( v4 >= 0 )
  {
    v4 = SetLibraryPinState((__int64)v8, a2);
    if ( v4 >= 0 )
      v4 = SaveLibraryToItem(v5, v8, a1, v6, (__int64)&v8, 0LL);
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v4;
}
