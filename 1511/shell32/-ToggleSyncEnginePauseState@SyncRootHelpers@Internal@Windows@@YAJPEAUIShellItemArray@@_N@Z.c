/*
 * XREFs of ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x1803E31A4
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800B8330 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x1803E2BE0 (-Execute@CSyncStateTogglePause@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSyncEngineHandlerFromItem@?A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x1803E3358 (-_GetSyncEngineHandlerFromItem@-A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPr.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::ToggleSyncEnginePauseState(
        Windows::Internal::SyncRootHelpers *this,
        struct IShellItemArray *a2)
{
  char v3; // si
  int SyncEngineHandlerFromItem; // ebx
  struct IStorageProviderHandlerPriv **v5; // r8
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  int v7; // eax
  struct IShellItem v9; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = 0LL;
  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  SyncEngineHandlerFromItem = (*(__int64 (__fastcall **)(Windows::Internal::SyncRootHelpers *, _QWORD, struct IShellItem **))(*(_QWORD *)this + 64LL))(
                                this,
                                0LL,
                                &v10);
  if ( SyncEngineHandlerFromItem >= 0 )
  {
    v9.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
    SyncEngineHandlerFromItem = `anonymous namespace'::_GetSyncEngineHandlerFromItem(v10, &v9, v5);
    if ( SyncEngineHandlerFromItem >= 0 )
    {
      QueryInterface = v9.lpVtbl->QueryInterface;
      if ( v3 )
        v7 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *))QueryInterface + 10))(v9.lpVtbl);
      else
        v7 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *))QueryInterface + 11))(v9.lpVtbl);
      SyncEngineHandlerFromItem = v7;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  return (unsigned int)SyncEngineHandlerFromItem;
}
