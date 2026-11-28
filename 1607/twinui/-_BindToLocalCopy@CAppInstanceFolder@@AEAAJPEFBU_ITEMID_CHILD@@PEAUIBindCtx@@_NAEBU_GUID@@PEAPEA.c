/*
 * XREFs of ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18045DF34
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B840 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045E2D4 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180396388 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x18045CDBC (-GetFileAttributesFromSFGAOFlags@@YAKK@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18045CF50 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RE.c)
 *     IPropertyStore_GetString @ 0x180576A88 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x180576AF8 (IPropertyStore_GetUInt32.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x180580658 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::_BindToLocalCopy(
        CAppInstanceFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        char a4,
        const struct _GUID *riid,
        void **ppv)
{
  IShellFolder *v9; // rbx
  int SyncEventForDownload; // ebx
  DWORD v11; // eax
  __int64 v12; // rdx
  DWORD FileAttributesFromSFGAOFlags; // eax
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  void *v16; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItem *ppvItem; // [rsp+48h] [rbp-18h] BYREF
  HANDLE hHandle[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+20h] BYREF

  hHandle[1] = (HANDLE)-2LL;
  ppvItem = 0LL;
  if ( this )
    v9 = (IShellFolder *)((char *)this + 24);
  else
    v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
  SyncEventForDownload = SHCreateItemWithParent(
                           0LL,
                           v9,
                           a2,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&ppvItem);
  if ( SyncEventForDownload >= 0 )
  {
    hHandle[0] = 0LL;
    SyncEventForDownload = _GetSyncEventForDownload(ppvItem, &PKEY_AppToAppItemLocalFileName, L"StreamSync", 0, hHandle);
    if ( SyncEventForDownload >= 0 )
    {
      SyncEventForDownload = -2147467259;
      v11 = WaitForSingleObject(hHandle[0], -(a4 != 0));
      if ( v11 == 258 )
      {
        SyncEventForDownload = PSCreateMemoryPropertyStore(riid, ppv);
      }
      else if ( !v11 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        SyncEventForDownload = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                 (__int64)a2,
                                 v12,
                                 &v15);
        if ( SyncEventForDownload >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          SyncEventForDownload = IPropertyStore_GetString(v15, &PKEY_AppToAppItemLocalFileName, &pv);
          if ( SyncEventForDownload >= 0 )
          {
            SyncEventForDownload = IPropertyStore_GetUInt32(v15, &PKEY_SFGAOFlags, &v20);
            if ( SyncEventForDownload >= 0 )
            {
              v16 = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
              FileAttributesFromSFGAOFlags = GetFileAttributesFromSFGAOFlags(v20);
              SyncEventForDownload = SHSimpleItemFromAttributes(
                                       (PCWSTR)pv,
                                       FileAttributesFromSFGAOFlags,
                                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       &v16);
              if ( SyncEventForDownload >= 0 )
                SyncEventForDownload = (*(__int64 (__fastcall **)(void *, struct IBindCtx *, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v16 + 24LL))(
                                         v16,
                                         a3,
                                         &BHID_SFObject,
                                         riid,
                                         ppv);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(hHandle);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
  return (unsigned int)SyncEventForDownload;
}
