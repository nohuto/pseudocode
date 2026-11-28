/*
 * XREFs of ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180376F40
 * Callers:
 *     ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180377330 (-BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D380 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1803762F8 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180376E8C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180377340 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803797B8 (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803799EC (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180379B44 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180379C7C (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::BindToObject(
        CAppInstanceFolder *this,
        const _ITEMID_CHILD *pidl,
        IBindCtx *pbc,
        const _GUID *riid,
        IShellItem *ppv)
{
  void **v9; // r14
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v10; // rax
  IBindCtx *v11; // r8
  const _GUID *v12; // r9
  __int64 p_type; // r10
  HRESULT DelegateItem; // ebx
  __int64 v15; // rax
  _ITEMIDLIST_ABSOLUTE *v16; // rsi
  __int64 v17; // rax
  __int64 v19; // rax
  _ITEMIDLIST_ABSOLUTE *obj; // rsi
  const _GUID *v21; // rcx
  BOOL IsEqualGUID; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  CAppInstanceFolder *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  HRESULT v28; // eax
  IShellItem *arg1[2]; // [rsp+30h] [rbp-10h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidlFull; // [rsp+68h] [rbp+28h] BYREF

  arg1[1] = (IShellItem *)-2LL;
  v9 = (void **)&ppv->__vftable;
  ppv->__vftable = 0LL;
  v10 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(pidl);
  p_type = (__int64)&v10->innerData.type;
  if ( !v10 )
    p_type = 4LL;
  if ( *(_DWORD *)p_type == 1 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppv);
    DelegateItem = CAppInstanceFolder::_GetDelegateItem(
                     v25,
                     pidl,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v26 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v26 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      if ( !v26 )
        goto LABEL_53;
      v27 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
        v27 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
      if ( v27 )
        v28 = ppv->BindToHandler(ppv, pbc, &BHID_SFObject, riid, v9);
      else
LABEL_53:
        v28 = SHCreateRelatedItem(ppv, riid, v9);
      DelegateItem = v28;
    }
    goto LABEL_55;
  }
  if ( *(_DWORD *)p_type == 2 )
  {
    v19 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v19 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    if ( v19 )
    {
      v23 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
        v23 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      if ( !v23 )
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore(
                               (CAppInstanceFolder *)((char *)this - 24),
                               pidl,
                               v11,
                               v12,
                               v9);
      v24 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v24 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( !v24 && (unsigned int)BindCtx_ContainsObject(pbc, (wchar_t *)L"BindToLocalStream") )
        return (unsigned int)CAppInstanceFolder::_BindToLocalCopy(
                               (CAppInstanceFolder *)((char *)this - 24),
                               pidl,
                               pbc,
                               1,
                               riid,
                               v9);
      return (unsigned int)-2147467259;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppv);
    DelegateItem = SHCreateItemWithParent(
                     0LL,
                     (IShellFolder *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].CItemIDFactory<APPINSTITEM,1346449985> >> 64)),
                     pidl,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      arg1[0] = ppv;
      Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>(
        (Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory> *)&spidlFull,
        arg1);
      obj = spidlFull._obj;
      if ( spidlFull._obj )
      {
        *v9 = 0LL;
        if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *v9 = obj;
          (*(void (__fastcall **)(_ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)&obj->mkid.cb + 8LL))(obj);
          DelegateItem = 0;
        }
        else
        {
          IsEqualGUID = InlineIsEqualGUID(v21, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5);
          if ( IsEqualGUID )
            *v9 = obj;
          DelegateItem = !IsEqualGUID ? 0x80004002 : 0;
          if ( IsEqualGUID )
            (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 8LL))(*v9);
        }
      }
      else
      {
        DelegateItem = -2147024882;
      }
      if ( obj )
      {
        spidlFull._obj = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)obj);
      }
    }
LABEL_55:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppv);
    return (unsigned int)DelegateItem;
  }
  if ( *(_DWORD *)p_type != 3 )
    return (unsigned int)-2147024809;
  v15 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IShellFolder.Data1;
  if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IShellFolder.Data1 )
    v15 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IShellFolder.Data4;
  if ( v15 )
  {
    v17 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
      v17 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
    if ( !v17 )
      return (unsigned int)CAppInstanceFolder::_GetPropertyStore(
                             (CAppInstanceFolder *)((char *)this - 24),
                             pidl,
                             v11,
                             v12,
                             v9);
    return (unsigned int)-2147467259;
  }
  spidlFull._obj = 0LL;
  v16 = (_ITEMIDLIST_ABSOLUTE *)ILCombine(*(LPCITEMIDLIST *)&this->gap20, pidl);
  spidlFull._obj = v16;
  DelegateItem = v16 == 0LL ? 0x8007000E : 0;
  if ( v16 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
    DelegateItem = CAppInstanceFolder_CreateInstance(&GUID_000214ea_0000_0000_c000_000000000046, (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      DelegateItem = ppv->GetParent(ppv, (IShellItem **)v16);
      if ( DelegateItem >= 0 )
        DelegateItem = ppv->QueryInterface(ppv, riid, v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
  }
  spidlFull._obj = 0LL;
  CoTaskMemFree(v16);
  return (unsigned int)DelegateItem;
}
