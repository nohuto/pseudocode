/*
 * XREFs of ?ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z @ 0x180378754
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180039AB4 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x180377D30 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x180379068 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::ResolveItemError(struct IShellItem *this, struct IShellItem *a2)
{
  int SyncEngineHandlerFromItem; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  SyncEngineHandlerFromItem = anonymous_namespace_::_GetSyncEngineHandlerFromItem(this);
  if ( SyncEngineHandlerFromItem >= 0 )
    SyncEngineHandlerFromItem = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v5 + 48LL))(
                                  v5,
                                  this);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return (unsigned int)SyncEngineHandlerFromItem;
}
