/*
 * XREFs of ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802DF0BC
 * Callers:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180020148 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x18000F190 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802AC890 (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1802DD918 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z @ 0x1802DDB60 (--$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@@Details@WRL@Microsoft@@YAJPEAPEAUIR.c)
 *     ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1802DF8B4 (-_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z.c)
 */

_BOOL8 CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck()
{
  BOOL v0; // edi
  const struct _GUID *v1; // rcx
  CPCSettingsFolder *v2; // rcx
  struct IUnknown *v3; // rbx
  int v4; // eax
  __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  PROPERTYKEY v8; // [rsp+58h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v10; // [rsp+80h] [rbp-88h] BYREF
  char v11[8]; // [rsp+88h] [rbp-80h] BYREF
  IUnknown *punkTarget; // [rsp+90h] [rbp-78h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-70h] BYREF
  IUnknown *v14; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-60h] BYREF
  struct IUnknown *v16; // [rsp+B0h] [rbp-58h] BYREF
  int v17; // [rsp+B8h] [rbp-50h] BYREF
  FILETIME FileTime1; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v21[3]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v22[8]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR pszPathOut[264]; // [rsp+F8h] [rbp-10h] BYREF

  v0 = 0;
  if ( (int)GetPCSettingsPathForCurrentUser(pszPathOut) >= 0 )
  {
    memset(v21, 0, sizeof(v21));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v21,
                (__int64)L"SELECT workid, System.Search.GatherTime FROM SystemIndex WHERE (Scope = '%s') ORDER BY System.S"
                          "earch.GatherTime DESC",
                pszPathOut) >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      if ( (int)GetWindowsSearchCommandObj(v1, (void **)&v16) >= 0
        && (int)CPCSettingsFolder::_SetSearchCommandOptions(v2, v16) >= 0
        && ((int (__fastcall *)(struct IUnknown *, const GUID *, _QWORD))v16->lpVtbl[2].AddRef)(
             v16,
             &DBGUID_DEFAULT,
             v21[0]) >= 0 )
      {
        v3 = v16;
        punkTarget = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkTarget);
        v4 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, _QWORD, _BYTE *, IUnknown **))v3->lpVtbl[1].AddRef)(
               v3,
               0LL,
               &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               0LL,
               v22,
               &punkTarget);
        if ( v4 < 0 )
        {
          v0 = v4 == -2147215328;
        }
        else
        {
          v10 = &v20;
          v11[0] = 1;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64 *, __int64 **))punkTarget->lpVtbl[3].QueryInterface)(
                 punkTarget,
                 0LL,
                 0LL,
                 1LL,
                 v11,
                 0LL,
                 1LL,
                 &v19,
                 &v10) < 0 )
            goto LABEL_20;
          v5 = v19;
          if ( v19 == 1 )
          {
            v15 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punkTarget->lpVtbl->QueryInterface)(
                   punkTarget,
                   &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
                   &v15) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)v15 + 24LL))(
                   v15,
                   0LL,
                   v20,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &punk) >= 0 )
            {
              v14 = punk;
              if ( punk )
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
              v8 = PKEY_Search_GatherTime;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                          &v14,
                          (__int128 *)&v8,
                          (LARGE_INTEGER *)&FileTime1) >= 0 )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                v6 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                   + SystemTimeAsFileTime.dwLowDateTime
                   - 600000000LL;
                SystemTimeAsFileTime.dwLowDateTime -= 600000000;
                SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v6);
                if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
                  v0 = 1;
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v14);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
            v5 = v19;
          }
          else
          {
            v0 = 1;
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))punkTarget->lpVtbl[2].QueryInterface)(
            punkTarget,
            v5,
            &v20,
            0LL,
            0LL,
            0LL);
          if ( !v0 )
          {
LABEL_20:
            punk = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents>(&punk) >= 0
              && ConnectToConnectionPoint(
                   punk,
                   &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                   1,
                   punkTarget,
                   (DWORD *)&SystemTimeAsFileTime,
                   0LL) >= 0 )
            {
              v14 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
              if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))punkTarget->lpVtbl->QueryInterface)(
                     punkTarget,
                     &GUID_42811652_079d_481b_87a2_09a69ecc5f44,
                     &v14) >= 0
                && ((int (__fastcall *)(IUnknown *, int *, FILETIME *, __int64 *))v14->lpVtbl[1].Release)(
                     v14,
                     &v17,
                     &FileTime1,
                     &v15) >= 0
                && (!v17 || FileTime1.dwLowDateTime || (_DWORD)v15) )
              {
                v0 = 1;
              }
              ConnectToConnectionPoint(
                0LL,
                &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                0,
                punkTarget,
                (DWORD *)&SystemTimeAsFileTime,
                0LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkTarget);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  return v0;
}
