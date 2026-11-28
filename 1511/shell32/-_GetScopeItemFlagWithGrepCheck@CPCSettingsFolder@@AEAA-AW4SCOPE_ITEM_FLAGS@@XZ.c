/*
 * XREFs of ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18027F1B8
 * Callers:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180039AC8 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x18000AA18 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x18027D974 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z @ 0x18027DB64 (--$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@@Details@WRL@Microsoft@@YAJPEAPEAUIR.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18027E4CC (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18027FA7C (-_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z.c)
 */

_BOOL8 CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck()
{
  BOOL v0; // esi
  const struct _GUID *v1; // rcx
  CPCSettingsFolder *v2; // rcx
  struct IUnknown *v3; // rdi
  int v4; // eax
  __int64 v5; // r15
  unsigned __int64 v6; // rdx
  PROPERTYKEY v8; // [rsp+58h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v10; // [rsp+80h] [rbp-88h] BYREF
  BOOL v11; // [rsp+88h] [rbp-80h] BYREF
  IUnknown *punkTarget; // [rsp+90h] [rbp-78h] BYREF
  IUnknown *v13; // [rsp+98h] [rbp-70h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-60h] BYREF
  struct IUnknown *v16; // [rsp+B0h] [rbp-58h] BYREF
  int v17; // [rsp+B8h] [rbp-50h] BYREF
  FILETIME FileTime1; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v21[3]; // [rsp+D8h] [rbp-30h] BYREF
  BOOL SecuritySet; // [rsp+F0h] [rbp-18h] BYREF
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
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
      if ( (int)GetWindowsSearchCommandObj(v1, (void **)&v16) >= 0
        && (int)CPCSettingsFolder::_SetSearchCommandOptions(v2, v16) >= 0
        && ((int (__fastcall *)(struct IUnknown *, const GUID *, _QWORD))v16->lpVtbl[2].AddRef)(
             v16,
             &DBGUID_DEFAULT,
             v21[0]) >= 0 )
      {
        v3 = v16;
        punkTarget = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punkTarget);
        v4 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, _QWORD, BOOL *, IUnknown **))v3->lpVtbl[1].AddRef)(
               v3,
               0LL,
               &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               0LL,
               &SecuritySet,
               &punkTarget);
        if ( v4 < 0 )
        {
          v0 = v4 == -2147215328;
        }
        else
        {
          v10 = &v19;
          LOBYTE(v11) = 1;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, BOOL *, _QWORD, __int64, __int64 *, __int64 **))punkTarget->lpVtbl[3].QueryInterface)(
                 punkTarget,
                 0LL,
                 0LL,
                 1LL,
                 &v11,
                 0LL,
                 1LL,
                 &v20,
                 &v10) < 0 )
            goto LABEL_20;
          v5 = v20;
          if ( v20 == 1 )
          {
            v15 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punkTarget->lpVtbl->QueryInterface)(
                   punkTarget,
                   &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
                   &v15) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)v15 + 24LL))(
                   v15,
                   0LL,
                   v19,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &punk) >= 0 )
            {
              v13 = punk;
              if ( punk )
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
              v8 = PKEY_Search_GatherTime;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                          &v13,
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
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
            v5 = v20;
          }
          else
          {
            v0 = 1;
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))punkTarget->lpVtbl[2].QueryInterface)(
            punkTarget,
            v5,
            &v19,
            0LL,
            0LL,
            0LL);
          if ( !v0 )
          {
LABEL_20:
            punk = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents>((CDummyRowsetListener **)&punk) >= 0
              && ConnectToConnectionPoint(
                   punk,
                   &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                   1,
                   punkTarget,
                   (DWORD *)&SystemTimeAsFileTime,
                   0LL) >= 0 )
            {
              v13 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
              if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))punkTarget->lpVtbl->QueryInterface)(
                     punkTarget,
                     &GUID_42811652_079d_481b_87a2_09a69ecc5f44,
                     &v13) >= 0
                && ((int (__fastcall *)(IUnknown *, int *, FILETIME *, __int64 *))v13->lpVtbl[1].Release)(
                     v13,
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
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punkTarget);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  return v0;
}
