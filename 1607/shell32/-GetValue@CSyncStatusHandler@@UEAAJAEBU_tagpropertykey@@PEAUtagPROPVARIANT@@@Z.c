/*
 * XREFs of ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180030200
 * Callers:
 *     ?_GetSyncStatusProperties@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18016E980 (-_GetSyncStatusProperties@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180030E20 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISyncIntegrationManager@@U?$InterfaceList@UISyncIntegrationManagerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F43F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISyncIntegrationManager@@U-$InterfaceList@UISyn.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusHandler::GetValue(
        CSyncStatusHandler *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT v3; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, CSyncIntegrationManager **); // rcx
  __int64 (__fastcall *v8)(_QWORD, GUID *, CSyncIntegrationManager **); // rax
  int v9; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rdx
  __int64 (__fastcall *v11)(CSyncIntegrationManager *__hidden, const struct _ITEMIDLIST_ABSOLUTE *, bool, const struct _tagpropertykey *, struct tagPROPVARIANT *); // rax
  __int64 (__fastcall *v12)(CSyncIntegrationManager *__hidden, const struct _ITEMIDLIST_ABSOLUTE *, bool, const struct _tagpropertykey *, struct tagPROPVARIANT *); // r8
  HRESULT SyncStatusByIdList; // eax
  CSyncIntegrationManager *v15; // [rsp+30h] [rbp-28h] BYREF
  void *ppv[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, CSyncIntegrationManager **))*((_QWORD *)this + 3);
    v8 = **v7;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManager,Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManagerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v9 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManager,Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManagerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v7,
             &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7,
             &v15);
    else
      v9 = v8(v7, &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v15);
    if ( v9 < 0 )
    {
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
      v3 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 4), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(_QWORD, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 3) + 24LL))(
               *((_QWORD *)this + 3),
               ppv[0],
               a2,
               a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    }
    else
    {
      v12 = CSyncIntegrationManager::GetSyncStatusByIdList;
      v10 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 4);
      v11 = *(__int64 (__fastcall **)(CSyncIntegrationManager *__hidden, const struct _ITEMIDLIST_ABSOLUTE *, bool, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v15 + 40LL);
      LOBYTE(v12) = 1;
      if ( v11 == CSyncIntegrationManager::GetSyncStatusByIdList )
        SyncStatusByIdList = CSyncIntegrationManager::GetSyncStatusByIdList(v15, v10, 1, a2, a3);
      else
        SyncStatusByIdList = ((__int64 (__fastcall *)(CSyncIntegrationManager *, const struct _ITEMIDLIST_ABSOLUTE *, __int64 (__fastcall *)(CSyncIntegrationManager *__hidden, const struct _ITEMIDLIST_ABSOLUTE *, bool, const struct _tagpropertykey *, struct tagPROPVARIANT *), const struct _tagpropertykey *))v11)(
                               v15,
                               v10,
                               v12,
                               a2);
      v3 = SyncStatusByIdList;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  }
  return (unsigned int)v3;
}
