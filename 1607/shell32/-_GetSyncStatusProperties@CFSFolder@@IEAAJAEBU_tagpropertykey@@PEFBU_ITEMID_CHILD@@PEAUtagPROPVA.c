/*
 * XREFs of ?_GetSyncStatusProperties@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18016E980
 * Callers:
 *     ?_GetSyncStatusValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180196510 (-_GetSyncStatusValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@.c)
 *     ?_GetSyncActivityStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180441260 (-_GetSyncActivityStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIAN.c)
 *     ?_GetSyncLastSynced@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180441280 (-_GetSyncLastSynced@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_GetSyncStatusActionValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804412A0 (-_GetSyncStatusActionValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVAR.c)
 *     ?_GetSyncStatusDescriptionValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804412C0 (-_GetSyncStatusDescriptionValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPR.c)
 *     ?_GetSyncStatusTextValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804412E0 (-_GetSyncStatusTextValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStore@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FF10 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertyStore@@U-$InterfaceList@UIInitializeWithItem@.c)
 *     ?Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x180030040 (-Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180030200 (-GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180171FC0 (-CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetSyncStatusProperties(
        CFSFolder *this,
        const struct _tagpropertykey *a2,
        const struct _ITEMID_CHILD *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT Instance; // ebx
  CFSFolder *v9; // rcx
  int (*v10)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _GUID *, void **); // rax
  int ChildItem; // eax
  __int64 (__fastcall *v12)(CSyncStatusHandler *, IUnknown *); // rax
  int v13; // eax
  __int64 (__fastcall *v14)(CSyncStatusHandler *, const struct _tagpropertykey *, struct tagPROPVARIANT *); // rax
  HRESULT Value; // eax
  void (*v16)(void); // rax
  struct IShellItem *v18; // [rsp+30h] [rbp-28h] BYREF
  CSyncStatusHandler *ppv; // [rsp+38h] [rbp-20h] BYREF
  CSyncStatusHandler *v20; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_SyncStatusHandler,
               0LL,
               &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
               (void **)&ppv);
  if ( Instance >= 0 )
  {
    v9 = (CFSFolder *)((char *)this + 248);
    v10 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _GUID *, void **))(*((_QWORD *)this + 31) + 24LL);
    if ( v10 == CFSFolder::CreateChildItem )
      ChildItem = CFSFolder::CreateChildItem(v9, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v18);
    else
      ChildItem = ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, GUID *, struct IShellItem **))v10)(
                    v9,
                    a3,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v18);
    Instance = ChildItem;
    if ( ChildItem >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(CSyncStatusHandler *, IUnknown *))(*(_QWORD *)ppv + 24LL);
      if ( v12 == CSyncStatusHandler::Initialize )
        v13 = CSyncStatusHandler::Initialize(ppv, (IUnknown *)v18);
      else
        v13 = ((__int64 (__fastcall *)(CSyncStatusHandler *, struct IShellItem *, _QWORD))v12)(ppv, v18, 0LL);
      Instance = v13;
      if ( v13 >= 0 )
      {
        Instance = (**(__int64 (__fastcall ***)(CSyncStatusHandler *, GUID *, CSyncStatusHandler **))ppv)(
                     ppv,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v20);
        if ( Instance >= 0 )
        {
          v14 = *(__int64 (__fastcall **)(CSyncStatusHandler *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v20 + 40LL);
          if ( v14 == CSyncStatusHandler::GetValue )
            Value = CSyncStatusHandler::GetValue(v20, a2, a4);
          else
            Value = v14(v20, a2, a4);
          Instance = Value;
          v16 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
          if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v20,
              (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
          else
            v16();
        }
      }
      ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
    }
    (*(void (__fastcall **)(CSyncStatusHandler *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
