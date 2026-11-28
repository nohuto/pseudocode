/*
 * XREFs of ?BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A45F0
 * Callers:
 *     ?BindToStorage@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18059DBE0 (-BindToStorage@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A45F0 (-BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHILCombineParentAndFirst @ 0x1804F7B58 (SHILCombineParentAndFirst.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIUpdateIDList@@UIThumbnailHandlerFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@U?$InterfaceList@UIAliasedNamespace@@U?$InterfaceList@UIObjectWithBackReferences@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIFolderWithGrepConfiguration@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIUpdateIDList@@UIThumbnailHandlerFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@U?$InterfaceList@UIAliasedNamespace@@U?$InterfaceList@UIObjectWithBackReferences@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIFolderWithGrepConfiguration@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18059D180 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@UIShel_ea_18059D180.c)
 *     ?InitializeWithFileSystemTarget@CStartMenuFolder@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18059EAF0 (-InitializeWithFileSystemTarget@CStartMenuFolder@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x18059EB30 (-InternalRelease@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCStartMenuFolder@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCStartMenuFolder@@@Z @ 0x1805A3E54 (--$MakeAndInitialize@VCStartMenuFolder@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCStartMenuFolder@@@.c)
 *     ?BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A45F0 (-BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A5154 (-GetPropertyStorageFromIDList@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 *     ?_GetIdListProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A5C7C (-_GetIdListProperty@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID.c)
 */

__int64 __fastcall CStartMenuFolder::BindToObject(
        CStartMenuFolder *this,
        ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v6; // rax
  int IdListProperty; // esi
  LPITEMIDLIST v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r8d
  int v12; // eax
  CStartMenuFolder *v13; // rbx
  const struct _ITEMIDLIST_RELATIVE *v14; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v15; // rcx
  CStartMenuFolder *v20; // [rsp+50h] [rbp-28h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v21; // [rsp+58h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-18h] BYREF

  v20 = this;
  *a5 = 0LL;
  v6 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
    v6 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
  if ( v6 )
  {
    v21 = 0LL;
    v8 = ILCloneFirst(a2);
    IdListProperty = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetIdListProperty(v9, v8, v10, &v21);
    if ( IdListProperty >= 0 )
    {
      v11 = (_DWORD)a2 + a2->mkid.cb;
      pv = 0LL;
      IdListProperty = SHILCombineParentAndFirst(*((_WORD **)v20 + 6), a2, v11, &pv);
      if ( IdListProperty >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease((__int64 *)&v20);
        v12 = Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolder,CStartMenuFolder>((__int64 *)&v20);
        v13 = v20;
        IdListProperty = v12;
        if ( v12 >= 0 )
          IdListProperty = CStartMenuFolder::InitializeWithFileSystemTarget(
                             (struct _ITEMIDLIST_RELATIVE **)v20,
                             (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                             v21);
        v14 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + a2->mkid.cb);
        if ( IdListProperty >= 0 )
        {
          if ( v14 && *(_WORD *)v14 )
            IdListProperty = CStartMenuFolder::BindToObject(v13, v14, a3, a4, a5);
          if ( IdListProperty >= 0 )
            IdListProperty = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IUpdateIDList,IThumbnailHandlerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::InterfaceList<IObjectWithBackReferences,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                               (__int64)v13,
                               a4,
                               a5);
        }
        Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease((__int64 *)&v20);
      }
      CoTaskMemFree(pv);
    }
    v15 = v21;
    v21 = 0LL;
    CoTaskMemFree(v15);
    CoTaskMemFree(v8);
  }
  else
  {
    return (unsigned int)CItemIDFactory<SMITEM,1514950721>::GetPropertyStorageFromIDList(a2, a4, a5);
  }
  return (unsigned int)IdListProperty;
}
