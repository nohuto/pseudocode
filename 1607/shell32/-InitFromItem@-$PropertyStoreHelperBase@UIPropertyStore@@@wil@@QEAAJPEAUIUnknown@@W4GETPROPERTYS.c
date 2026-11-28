/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800FF4A8
 * Callers:
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x180075C28 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18008AEEC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180150D1C (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803F3C60 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x180408020 (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x18046D414 (-_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180486700 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18049E8E0 (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     GetCommandsForItem @ 0x18049F0A8 (GetCommandsForItem.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x180565690 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  int v9; // ebx
  __int64 v10; // rbx
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
  v9 = (**a2)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v12);
  if ( v9 >= 0 )
  {
    v10 = v12;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 80LL))(
           v10,
           a4,
           a5,
           a3,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a1);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
  return (unsigned int)v9;
}
