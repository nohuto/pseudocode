/*
 * XREFs of ?EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x180377088
 * Callers:
 *     ?EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x180376F94 (-EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSel.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1800318B4 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QE.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800318F8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010E6C0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180196120 (--1-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetIdentityItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D9870 (-GetIdentityItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAvailabilityVerbBase::EvaluateVerbStateForSelectionHelper(
        CAvailabilityVerbBase *this,
        struct IShellItemArray *a2,
        struct CloudFileSelectionCharacteristics *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  struct IShellItem *v11; // rbx
  __int64 *v12; // rax
  int IdentityItem; // eax
  int AsUInt32With; // eax
  char v15; // al
  __int128 v16; // [rsp+30h] [rbp-50h] BYREF
  int v17; // [rsp+40h] [rbp-40h]
  unsigned int v18; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v19; // [rsp+58h] [rbp-28h] BYREF
  ULONG v20; // [rsp+60h] [rbp-20h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1C0,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v8 = v18;
  if ( !v18 )
    return 0LL;
  if ( v18 >= 0x64 )
    v8 = 100;
  v9 = 0;
  v18 = v8;
  if ( !v8 )
    return 0LL;
  while ( 1 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
            a2,
            v9,
            &v19);
    v6 = v10;
    if ( v10 < 0 )
      break;
    v21 = 0LL;
    v11 = v19;
    v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&v21);
    IdentityItem = GetIdentityItem(v11, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v12);
    v6 = IdentityItem;
    if ( IdentityItem < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1C9,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)IdentityItem);
      Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>((__int64 *)&v21);
      goto LABEL_26;
    }
    v22 = 0LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v22,
                v21,
                0,
                (__int64)&PKEY_SyncAvailabilityFlags,
                1u) < 0 )
      goto LABEL_18;
    v20 = 0;
    v16 = PKEY_SyncAvailabilityFlags;
    v17 = 130;
    AsUInt32With = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                     &v22,
                     (__int64)&v16,
                     0,
                     &v20);
    if ( AsUInt32With < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1CF,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)AsUInt32With);
    v15 = v20;
    if ( (v20 & 1) == 0 )
      goto LABEL_18;
    *(_BYTE *)a3 = 1;
    if ( (v15 & 4) != 0 )
      *((_BYTE *)a3 + 1) = 1;
    if ( (v15 & 2) == 0 )
    {
      *((_BYTE *)a3 + 2) = 0;
LABEL_18:
      if ( !*(_BYTE *)a3 )
        goto LABEL_21;
    }
    if ( *((_BYTE *)a3 + 1) && !*((_BYTE *)a3 + 2) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>((__int64 *)&v21);
      Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>((__int64 *)&v19);
      return 0LL;
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>((__int64 *)&v21);
    Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>((__int64 *)&v19);
    if ( ++v9 >= v18 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1C6,
    (__int64)"shell\\shell32\\syncrootverbs.cpp",
    (const char *)(unsigned int)v10);
LABEL_26:
  Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>((__int64 *)&v19);
  return v6;
}
