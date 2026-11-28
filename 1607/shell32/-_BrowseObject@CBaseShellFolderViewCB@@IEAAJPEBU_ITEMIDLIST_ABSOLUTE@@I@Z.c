/*
 * XREFs of ?_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18046570C
 * Callers:
 *     ?_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180465B80 (-_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@.c)
 *     ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18049ACB0 (-_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::_BrowseObject(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = IUnknown_QueryService(
         this[5],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 88LL))(
           ppvOut,
           a2,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
