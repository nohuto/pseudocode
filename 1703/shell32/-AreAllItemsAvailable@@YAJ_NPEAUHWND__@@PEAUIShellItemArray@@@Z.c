/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180039AB4
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x1800BD280 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ @ 0x180038F58 (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemsOfflineAvailability@@J@Z @ 0x180039038 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemsOfflineAvailability@@J@Z.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800391C0 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800391F8 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003930C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAvailability@@PEAPEAU1@@Z @ 0x180039C6C (-GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAv.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z @ 0x1802C202C (-s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z.c)
 *     ?ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z @ 0x180378754 (-ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z.c)
 *     ?ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x180378D10 (-ToggleSyncEnginePauseState@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z.c)
 *     ?UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@_N@Z @ 0x180378DD0 (-UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@_.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180388318 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180388588 (-GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  bool v8; // dl
  int UnavailableDueToNetworkConnectivityShellItems; // eax
  unsigned int v10; // esi
  HWND v12; // rbx
  unsigned __int16 **v13; // r8
  struct IShellItemArray *v14; // r8
  bool v15; // r9
  struct IShellItem *v16; // rdx
  void **v17; // r9
  struct IShellItem *v18; // rdx
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  struct IShellItem *v20; // [rsp+28h] [rbp-D8h] BYREF
  HWND v21; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  _BYTE v25[8]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v26[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v26,
    (__int64)"AreAllItemsAvailable");
  v26[0] = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  FileExplorerTelemetry::AreAllItemsAvailable::StartActivity((FileExplorerTelemetry::AreAllItemsAvailable *)v26);
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(a3, v25);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x349,
      (unsigned int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v6,
      v19);
  }
  else
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    UnavailableDueToNetworkConnectivityShellItems = GetUnavailableDueToNetworkConnectivityShellItems(
                                                      a3,
                                                      v8,
                                                      (enum ItemsOfflineAvailability *)&v20,
                                                      (struct IShellItemArray **)&v21);
    v7 = UnavailableDueToNetworkConnectivityShellItems;
    if ( UnavailableDueToNetworkConnectivityShellItems < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x34D,
        (unsigned int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)UnavailableDueToNetworkConnectivityShellItems,
        v19);
    }
    else
    {
      v10 = (unsigned int)v20;
      if ( (_DWORD)v20 )
      {
        v7 = -2144927678;
        if ( a2 || a1 )
        {
          v12 = v21;
          v20 = 0LL;
          *(_QWORD *)v22.Data4 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
          if ( (*(int (__fastcall **)(HWND, _QWORD, struct IShellItem **))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &v20) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v22.Data4);
            v23 = -1LL;
            v24 = -1LL;
            if ( (int)Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(
                        (Windows::Internal::SyncRootHelpers *)v20,
                        (struct IShellItem *)v22.Data4,
                        v13) >= 0 )
            {
              LOBYTE(v19) = 0;
              CItemsUnavailableDialog::s_ShowDialog(a2, v10, *(_QWORD *)v22.Data4, &v19);
              if ( (_BYTE)v19 )
              {
                if ( (v10 & 0x20) != 0 )
                {
                  Windows::Internal::SyncRootHelpers::ToggleSyncEnginePauseState(
                    (Windows::Internal::SyncRootHelpers *)v21,
                    0LL,
                    (bool)v14);
                }
                else if ( (v10 & 0x10) != 0 )
                {
                  *(_QWORD *)&v22.Data1 = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
                  if ( (int)Windows::Internal::SyncRootHelpers::GetSyncRootShellItem(v20, v16, &v22, v17) >= 0 )
                    Windows::Internal::SyncRootHelpers::ResolveItemError(
                      *(Windows::Internal::SyncRootHelpers **)&v22.Data1,
                      v18);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
                }
                else
                {
                  LOBYTE(v14) = 1;
                  if ( (int)Windows::Internal::SyncRootHelpers::UpdateItemsAvailability(a2, v21, v14, v15) >= 0
                    && (v10 & 1) == 0
                    && (v10 & 4) != 0 )
                  {
                    v7 = 0;
                  }
                }
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v22.Data4);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        }
        FileExplorerTelemetry::AreAllItemsAvailable::Stop((__int64)v26, v10, v7);
      }
      else
      {
        FileExplorerTelemetry::AreAllItemsAvailable::Stop((__int64)v26, 0, 0);
        v7 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  }
  v26[0] = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v26);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v26);
  return v7;
}
