/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180075A50
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x180075A40 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAvailability@@PEAPEAU1@@Z @ 0x180075AF8 (-GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAv.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z @ 0x1803586B4 (-s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z.c)
 *     ?ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z @ 0x1804087B0 (-ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z.c)
 *     ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x180408840 (-ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x180408904 (-UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804195A0 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804198EC (-GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3)
{
  int UnavailableDueToNetworkConnectivityShellItems; // edi
  bool v7; // dl
  __int64 v9; // rbx
  unsigned __int16 **v10; // r8
  struct IShellItemArray *v11; // rdx
  bool v12; // r8
  struct IShellItem *v13; // rdx
  void **v14; // r9
  struct IShellItem *v15; // rdx
  _BYTE v16[8]; // [rsp+20h] [rbp-50h] BYREF
  struct _GUID v17; // [rsp+28h] [rbp-48h] BYREF
  struct IShellItem *v18; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  _BYTE v22[8]; // [rsp+58h] [rbp-18h] BYREF

  UnavailableDueToNetworkConnectivityShellItems = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(
                                                    a3,
                                                    v22);
  if ( UnavailableDueToNetworkConnectivityShellItems >= 0 )
  {
    *(_QWORD *)v17.Data4 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v17.Data4);
    UnavailableDueToNetworkConnectivityShellItems = GetUnavailableDueToNetworkConnectivityShellItems(
                                                      a3,
                                                      v7,
                                                      (enum ItemsOfflineAvailability *)&v17,
                                                      (struct IShellItemArray **)v17.Data4);
    if ( UnavailableDueToNetworkConnectivityShellItems >= 0 )
    {
      if ( v17.Data1 )
      {
        UnavailableDueToNetworkConnectivityShellItems = -2144927678;
        if ( a2 || a1 )
        {
          v9 = *(_QWORD *)v17.Data4;
          v18 = 0LL;
          v19.lpVtbl = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          if ( (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &v18) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19);
            v20 = -1LL;
            v21 = -1LL;
            if ( (int)Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(
                        (Windows::Internal::SyncRootHelpers *)v18,
                        &v19,
                        v10) >= 0 )
            {
              v16[0] = 0;
              CItemsUnavailableDialog::s_ShowDialog(a2, v17.Data1, v19.lpVtbl, v16);
              if ( v16[0] )
              {
                if ( (v17.Data1 & 0x20) != 0 )
                {
                  Windows::Internal::SyncRootHelpers::ToggleSyncEnginePauseState(
                    *(Windows::Internal::SyncRootHelpers **)v17.Data4,
                    0LL,
                    v12);
                }
                else if ( (v17.Data1 & 0x10) != 0 )
                {
                  *(_QWORD *)&v17.Data1 = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
                  if ( (int)Windows::Internal::SyncRootHelpers::GetSyncRootShellItem(v18, v13, &v17, v14) >= 0 )
                    Windows::Internal::SyncRootHelpers::ResolveItemError(
                      *(Windows::Internal::SyncRootHelpers **)&v17.Data1,
                      v15);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
                }
                else
                {
                  LOBYTE(v11) = 1;
                  if ( (int)Windows::Internal::SyncRootHelpers::UpdateItemsAvailability(
                              *(Windows::Internal::SyncRootHelpers **)v17.Data4,
                              v11,
                              v12) >= 0
                    && (v17.Data1 & 1) == 0
                    && (v17.Data1 & 4) != 0 )
                  {
                    UnavailableDueToNetworkConnectivityShellItems = 0;
                  }
                }
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        }
      }
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v17.Data4);
  }
  return (unsigned int)UnavailableDueToNetworkConnectivityShellItems;
}
