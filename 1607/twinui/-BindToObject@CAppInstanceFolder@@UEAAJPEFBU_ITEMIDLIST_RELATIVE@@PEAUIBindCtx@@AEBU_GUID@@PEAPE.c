/*
 * XREFs of ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B840
 * Callers:
 *     ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045BC20 (-BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180064BF4 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006DC40 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@De.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1803EA464 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x18045AAD4 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18045BC30 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18045DF34 (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18045E15C (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045E2D4 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18045E414 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppInstanceFolder::BindToObject(
        unsigned __int64 this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **ppv)
{
  void **v9; // r14
  __int64 IsValid; // rax
  struct IBindCtx *v11; // r8
  IID *v12; // r9
  int DelegateItem; // ebx
  __int64 v14; // rax
  void *v15; // rsi
  __int64 v16; // rax
  __int64 v18; // rax
  volatile int *v19; // rdx
  LPVOID v20; // rsi
  const GUID *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  CAppInstanceFolder *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  __int64 v29[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF

  v29[1] = -2LL;
  v9 = ppv;
  *ppv = 0LL;
  IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
  if ( IsValid )
    IsValid += 14LL;
  if ( *(_DWORD *)(IsValid + 4) == 1 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    DelegateItem = CAppInstanceFolder::_GetDelegateItem(
                     v24,
                     a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v25 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v25 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      if ( !v25 )
        goto LABEL_52;
      v26 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
        v26 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
      if ( v26 )
        v27 = (*((__int64 (__fastcall **)(void **, struct IBindCtx *, const GUID *, const struct _GUID *, void **))*ppv
               + 3))(
                ppv,
                a3,
                &BHID_SFObject,
                a4,
                v9);
      else
LABEL_52:
        v27 = SHCreateRelatedItem(ppv, a4, v9);
      DelegateItem = v27;
    }
    goto LABEL_54;
  }
  if ( *(_DWORD *)(IsValid + 4) == 2 )
  {
    v18 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v18 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    if ( v18 )
    {
      v22 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
        v22 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      if ( !v22 )
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 24), a2, v11, v12, v9);
      v23 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v23 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( !v23 && (unsigned int)BindCtx_ContainsObject(v11, L"BindToLocalStream") )
        return (unsigned int)CAppInstanceFolder::_BindToLocalCopy((CAppInstanceFolder *)(this - 24), a2, a3, 1, a4, v9);
      return (unsigned int)-2147467259;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    DelegateItem = SHCreateItemWithParent(
                     0LL,
                     (IShellFolder *)(this & -(__int64)(this != 24)),
                     (LPCITEMIDLIST)a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v29[0] = (__int64)ppv;
      Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>((__int64 *)&pv, v29);
      v20 = pv;
      if ( pv )
      {
        *v9 = 0LL;
        if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *v9 = v20;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 8LL))(v20);
          DelegateItem = 0;
        }
        else if ( InlineIsEqualGUID(v21, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5) )
        {
          *v9 = v20;
          DelegateItem = 0;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 8LL))(v20);
        }
        else
        {
          DelegateItem = -2147467262;
        }
      }
      else
      {
        DelegateItem = -2147024882;
      }
      if ( v20 )
      {
        pv = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStoreFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v20,
          v19);
      }
    }
LABEL_54:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)DelegateItem;
  }
  if ( *(_DWORD *)(IsValid + 4) != 3 )
    return (unsigned int)-2147024809;
  v14 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IShellFolder.Data1;
  if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IShellFolder.Data1 )
    v14 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IShellFolder.Data4;
  if ( v14 )
  {
    v16 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
      v16 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
    if ( !v16 )
      return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 24), a2, v11, v12, v9);
    return (unsigned int)-2147467259;
  }
  pv = 0LL;
  DelegateItem = SHILCombine(
                   *(const ITEMIDLIST **)(this + 32),
                   (const ITEMIDLIST *)a2,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v15 = pv;
  if ( DelegateItem >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DelegateItem = CAppInstanceFolder_CreateInstance(&GUID_000214ea_0000_0000_c000_000000000046, (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      DelegateItem = (*((__int64 (__fastcall **)(void **, void *))*ppv + 4))(ppv, v15);
      if ( DelegateItem >= 0 )
        DelegateItem = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*ppv)(ppv, a4, v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  pv = 0LL;
  CoTaskMemFree(v15);
  return (unsigned int)DelegateItem;
}
