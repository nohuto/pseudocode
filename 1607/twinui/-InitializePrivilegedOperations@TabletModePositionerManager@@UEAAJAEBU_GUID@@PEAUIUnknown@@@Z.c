/*
 * XREFs of ?InitializePrivilegedOperations@TabletModePositionerManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800CF9B0
 * Callers:
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800D09E8 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VCPrivilegedPresentationOperation.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPrivilegedPresentationOperations@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D00C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPrivilegedPresentationOperations@@U-$Interface.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerManager::InitializePrivilegedOperations(
        TabletModePositionerManager *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f.Data4;
  if ( !v4 )
  {
    v5 = (_QWORD *)((char *)this + 72);
    v6 = *((_QWORD *)this + 9);
    if ( v6 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    QueryInterface = a3->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedPresentationOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPrivilegedPresentationOperations,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        a3,
        &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f,
        v5);
    else
      ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))QueryInterface)(
        a3,
        &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f,
        v5);
  }
  return 0LL;
}
