/*
 * XREFs of ?GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAvailability@@PEAPEAU1@@Z @ 0x180075AF8
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180075A50 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x180075C28 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18008AEEC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
  unsigned int ItemOfflineStatus; // eax
  unsigned int v11; // esi
  int v13; // eax
  int v14; // eax
  unsigned int v15; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v15);
  if ( Instance >= 0 )
  {
    v8 = v15;
    if ( v15 >= 0x3E8 )
      v8 = 1000;
    ppv[0] = 0LL;
    v15 = v8;
    if ( a4 )
    {
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)ppv);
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
        if ( v9 >= v15 )
        {
LABEL_13:
          if ( Instance >= 0 && a4 )
            Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv[0])(
                         ppv[0],
                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         a4);
          break;
        }
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
                     a1,
                     v9,
                     &v16);
        if ( Instance >= 0 )
        {
          ItemOfflineStatus = IShellItem_GetItemOfflineStatus(v16);
          v11 = ItemOfflineStatus;
          if ( ItemOfflineStatus )
          {
            if ( v15 > 1 )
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
                             v16);
              else
                Instance = 0;
              if ( Instance < 0 )
                goto LABEL_12;
              *(_DWORD *)a3 |= 2u;
              v13 = *(_DWORD *)a3;
              switch ( v11 )
              {
                case 1u:
                  if ( (v13 & 4) == 0 && !IShellItem_IsFilePlaceholder(v16) )
                    *(_DWORD *)a3 |= 4u;
                  break;
                case 3u:
                  v14 = v13 | 0x10;
LABEL_35:
                  *(_DWORD *)a3 = v14;
                  break;
                case 4u:
                  v14 = v13 | 0x20;
                  goto LABEL_35;
              }
            }
          }
        }
LABEL_12:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        ++v9;
        if ( Instance < 0 )
          goto LABEL_13;
      }
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
