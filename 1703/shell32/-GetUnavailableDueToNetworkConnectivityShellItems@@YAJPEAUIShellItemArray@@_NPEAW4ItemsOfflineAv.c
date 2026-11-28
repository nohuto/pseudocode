/*
 * XREFs of ?GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAvailability@@PEAPEAU1@@Z @ 0x180039C6C
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180039AB4 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180011B0C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x180039BD0 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUnavailableDueToNetworkConnectivityShellItems(
        struct IShellItemArray *a1,
        __int64 a2,
        enum ItemsOfflineAvailability *a3,
        struct IShellItemArray **a4)
{
  HRESULT Instance; // ebx
  int v8; // eax
  unsigned int v9; // r15d
  int ItemOfflineStatus; // esi
  int v12; // eax
  int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v14);
  if ( Instance >= 0 )
  {
    v8 = v14;
    if ( v14 >= 0x3E8 )
      v8 = 1000;
    ppv[0] = 0LL;
    v14 = v8;
    if ( a4 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
      Instance = CoCreateInstance(
                   &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
                   0LL,
                   1u,
                   &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                   ppv);
    }
    else
    {
      Instance = 0;
    }
    v9 = 0;
    if ( Instance >= 0 )
    {
      while ( 1 )
      {
        if ( v9 >= v14 )
        {
LABEL_13:
          if ( Instance >= 0 && a4 )
            Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv[0])(
                         ppv[0],
                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         a4);
          break;
        }
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
                     a1,
                     v9,
                     &v15);
        if ( Instance >= 0 )
        {
          ItemOfflineStatus = IShellItem_GetItemOfflineStatus(v15);
          if ( ItemOfflineStatus )
          {
            if ( v14 > 1 )
              *(_DWORD *)a3 |= 1u;
            if ( ItemOfflineStatus == 2 )
            {
              *(_DWORD *)a3 |= 8u;
            }
            else
            {
              if ( ppv[0] )
                Instance = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv[0] + 40LL))(
                             ppv[0],
                             v15);
              else
                Instance = 0;
              if ( Instance < 0 )
                goto LABEL_12;
              *(_DWORD *)a3 |= 2u;
              v12 = *(_DWORD *)a3;
              switch ( ItemOfflineStatus )
              {
                case 1:
                  if ( (v12 & 4) == 0 && !IShellItem_IsFilePlaceholder(v15) )
                    *(_DWORD *)a3 |= 4u;
                  break;
                case 3:
                  v13 = v12 | 0x10;
LABEL_35:
                  *(_DWORD *)a3 = v13;
                  break;
                case 4:
                  v13 = v12 | 0x20;
                  goto LABEL_35;
              }
            }
          }
        }
LABEL_12:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        ++v9;
        if ( Instance < 0 )
          goto LABEL_13;
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
