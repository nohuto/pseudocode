/*
 * XREFs of ?UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x180408904
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180075A50 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x180407C90 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x180408C24 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::UpdateItemsAvailability(
        Windows::Internal::SyncRootHelpers *this,
        struct IShellItemArray *a2)
{
  unsigned __int8 v3; // si
  int SyncEngineHandlerFromItem; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  v3 = (unsigned __int8)a2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  SyncEngineHandlerFromItem = (*(__int64 (__fastcall **)(Windows::Internal::SyncRootHelpers *, _QWORD, struct IShellItem **))(*(_QWORD *)this + 64LL))(
                                this,
                                0LL,
                                &v7);
  if ( SyncEngineHandlerFromItem >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
    SyncEngineHandlerFromItem = anonymous_namespace_::_GetSyncEngineHandlerFromItem(v7);
    if ( SyncEngineHandlerFromItem >= 0 )
      SyncEngineHandlerFromItem = (*(__int64 (__fastcall **)(__int64, Windows::Internal::SyncRootHelpers *, _QWORD))(*(_QWORD *)v6 + 40LL))(
                                    v6,
                                    this,
                                    v3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)SyncEngineHandlerFromItem;
}
