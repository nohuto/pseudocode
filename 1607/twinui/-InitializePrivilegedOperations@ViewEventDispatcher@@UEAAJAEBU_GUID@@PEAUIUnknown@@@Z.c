/*
 * XREFs of ?InitializePrivilegedOperations@ViewEventDispatcher@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180120680
 * Callers:
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800CFD70 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VPrivilegedWindowOwnershipOperati.c)
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800D089C (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VCPrivilegedNotificationOperation.c)
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800D09E8 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VCPrivilegedPresentationOperation.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPrivilegedNotificationOperations@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CEED0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPrivilegedNotificationOperations@@U-$Interface.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPrivilegedWindowOwnershipOperations@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CFC90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPrivilegedWindowOwnershipOperations@@U-$Interf.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPrivilegedPresentationOperations@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D00C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPrivilegedPresentationOperations@@U-$Interface.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewEventDispatcher::InitializePrivilegedOperations(
        ViewEventDispatcher *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // r8
  GUID *v8; // rdx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  struct IUnknown *v10; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rcx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f.Data4;
  if ( !v4 )
  {
    v5 = (_QWORD *)((char *)this + 240);
    v6 = *((_QWORD *)this + 30);
    if ( v6 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = v5;
    v8 = &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f;
    QueryInterface = a3->QueryInterface;
    v10 = a3;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedPresentationOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedPresentationOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        (__int64)a3,
        &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f,
        v5);
      return 0LL;
    }
LABEL_23:
    ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))QueryInterface)(v10, v8, v7);
    return 0LL;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_3dc37409_1289_4110_adb6_a03083c66a7d.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_3dc37409_1289_4110_adb6_a03083c66a7d.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_3dc37409_1289_4110_adb6_a03083c66a7d.Data4;
  if ( !v12 )
  {
    v13 = (_QWORD *)((char *)this + 248);
    v14 = *((_QWORD *)this + 31);
    if ( v14 )
    {
      *v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v7 = v13;
    v8 = &GUID_3dc37409_1289_4110_adb6_a03083c66a7d;
    QueryInterface = a3->QueryInterface;
    v10 = a3;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedNotificationOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedNotificationOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        (__int64)a3,
        &GUID_3dc37409_1289_4110_adb6_a03083c66a7d,
        v13);
      return 0LL;
    }
    goto LABEL_23;
  }
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data4;
  if ( !v15 )
  {
    v16 = (_QWORD *)((char *)this + 256);
    v17 = *((_QWORD *)this + 32);
    if ( v17 )
    {
      *v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v7 = v16;
    v8 = &GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727;
    QueryInterface = a3->QueryInterface;
    v10 = a3;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedWindowOwnershipOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedWindowOwnershipOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        (__int64)a3,
        &GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727,
        v16);
      return 0LL;
    }
    goto LABEL_23;
  }
  return 0LL;
}
