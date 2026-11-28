/*
 * XREFs of ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18045E6B4
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18045D5C0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803E98A0 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18045ED2C (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     IPropertyStore_SetBool @ 0x180576B68 (IPropertyStore_SetBool.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CAppInstanceFolder::_ParseWithStorageItem(
        CAppInstanceFolder *this,
        ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  int Service; // edi
  LPVOID v9; // rbx
  void *v10; // rbx
  LPITEMIDLIST v11; // rcx
  LPVOID v12; // rbx
  LPITEMIDLIST v13; // rbx
  struct _ITEMID_CHILD *v14; // rbx
  struct _ITEMID_CHILD *v15; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  LPITEMIDLIST v23; // [rsp+60h] [rbp-20h]
  LPITEMIDLIST v24; // [rsp+68h] [rbp-18h]
  int v25; // [rsp+70h] [rbp-10h] BYREF
  __int64 v26; // [rsp+78h] [rbp-8h]

  v26 = -2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Service = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( Service >= 0 )
  {
    v21 = 0LL;
    LOWORD(v22) = 31;
    v23 = a2;
    Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                &PKEY_ItemId,
                &v22);
    if ( Service >= 0 )
    {
      pv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      if ( (int)GetObjectFromBindCtx(a3, L"ParseWithStorageItem", &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &pv) < 0 )
      {
        Service = IPropertyStore_SetBool(ppv, &PKEY_IsSimpleItem, 1LL);
      }
      else
      {
        punk = 0LL;
        v9 = pv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
        Service = (*(__int64 (__fastcall **)(LPVOID, int *, GUID *, IUnknown **))(*(_QWORD *)v9 + 40LL))(
                    v9,
                    &v25,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &punk);
        if ( Service >= 0 )
        {
          ppidl = 0LL;
          Service = SHGetIDListFromObject(punk, &ppidl);
          if ( Service >= 0 )
          {
            v10 = ppv;
            v24 = ppidl;
            LODWORD(v23) = ILGetSize(ppidl);
            LOWORD(v22) = 4113;
            Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)v10 + 48LL))(
                        v10,
                        &PKEY_DelegateIDList,
                        &v22);
            if ( Service >= 0 )
            {
              LOWORD(v22) = 19;
              LODWORD(v23) = v25;
              Service = (*(__int64 (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &PKEY_StorageItemCreationFlags,
                          &v22);
            }
          }
          v11 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v11);
          if ( Service >= 0 )
          {
            ppidl = 0LL;
            v12 = pv;
            CoTaskMemFree(0LL);
            Service = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST *))(*(_QWORD *)v12 + 48LL))(v12, &ppidl);
            if ( Service >= 0 )
            {
              if ( ppidl )
              {
                LOWORD(v22) = 31;
              }
              else
              {
                v24 = 0LL;
                v22 = 1LL;
              }
              v23 = ppidl;
              Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &PKEY_AppUserModel_PackageFamilyName,
                          &v22);
            }
            CoTaskMemFree(ppidl);
            if ( Service >= 0 )
            {
              ppidl = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
              if ( (**(int (__fastcall ***)(LPVOID, GUID *, LPITEMIDLIST *))pv)(
                     pv,
                     &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7,
                     &ppidl) >= 0 )
              {
                v13 = ppidl;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                (*(void (__fastcall **)(LPITEMIDLIST, __int64 *))(*(_QWORD *)&v13->mkid.cb + 56LL))(v13, &v21);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      if ( Service >= 0 )
      {
        punk = (IUnknown *)0x100000001LL;
        pv = 0LL;
        Service = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&punk, ppv, &pv, *((_QWORD *)this + 6));
        v14 = (struct _ITEMID_CHILD *)pv;
        if ( Service >= 0 )
        {
          if ( v21 )
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            Service = IUnknown_QueryService(
                        *((IUnknown **)this + 1),
                        &IID_IHostedApplicationView,
                        &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                        (void **)&punk);
            if ( Service >= 0 )
              Service = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, __int64))punk->__vftable[1].AddRef)(
                          punk,
                          v14,
                          v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
          if ( Service >= 0 )
          {
            v15 = v14;
            v14 = 0LL;
            pv = 0LL;
            *a4 = v15;
          }
        }
        pv = 0LL;
        CoTaskMemFree(v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Service;
}
