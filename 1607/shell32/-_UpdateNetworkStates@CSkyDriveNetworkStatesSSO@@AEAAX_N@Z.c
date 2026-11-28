/*
 * XREFs of ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x1800657A8
 * Callers:
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065700 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180065950 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Invoke@CSkyDriveNetworkStatesSSO@@UEAAJPEAUIInspectable@@@Z @ 0x180410820 (-Invoke@CSkyDriveNetworkStatesSSO@@UEAAJPEAUIInspectable@@@Z.c)
 *     ?_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z @ 0x1804108B0 (-_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SetSkyDriveNetworkStatesCacheValue@CSkyDriveNetworkStatesSSO@@AEAAJW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x180065490 (-_SetSkyDriveNetworkStatesCacheValue@CSkyDriveNetworkStatesSSO@@AEAAJW4SKYDRIVE_NETWORK_STATES@@.c)
 *     ?_SendNotifications@CSkyDriveNetworkStatesSSO@@AEAAXW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x180065558 (-_SendNotifications@CSkyDriveNetworkStatesSSO@@AEAAXW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1800AC264 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(CSkyDriveNetworkStatesSSO *this, char a2)
{
  __int64 v2; // rbx
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  _BYTE v8[4]; // [rsp+30h] [rbp-30h] BYREF
  int v9; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    v5 = *((_DWORD *)this + 21);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 56LL))(v2, &v12) >= 0 && (v6 = v12) != 0 )
    {
      v10 = 0LL;
      v5 |= 3u;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 72LL))(v6, &v10) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 56LL))(v10, v8) >= 0 && v8[0] )
        {
          v5 |= 0xCu;
        }
        else if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9) >= 0
               && (unsigned int)(v9 - 2) <= 1 )
        {
          v5 |= 4u;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    }
    else
    {
      v10 = 0LL;
      v7 = *((_QWORD *)this + 8);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 56LL))(v10, &v9) >= 0
        && v9 )
      {
        v5 |= 1u;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDrive,
           KF_FLAG_SIMPLE_IDLIST|KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0
      && (int)GetItemSyncStatusInformation(ppv, 0LL, 4LL, &v9, 0LL) >= 0 )
    {
      if ( v9 == 4 )
      {
        v5 |= 0xC0u;
      }
      else if ( v9 == 6 )
      {
        v5 |= 0x80u;
      }
    }
    if ( (int)CSkyDriveNetworkStatesSSO::_SetSkyDriveNetworkStatesCacheValue((__int64)this, v5) >= 0
      && v5 != *((_DWORD *)this + 32) )
    {
      if ( a2 )
        CSkyDriveNetworkStatesSSO::_SendNotifications((__int64)this, v5);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  }
}
