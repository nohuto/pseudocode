/*
 * XREFs of ?RuntimeClassInitialize@ViewEventDispatcher@@QEAAJXZ @ 0x180122010
 * Callers:
 *     ??$MakeAndInitialize@VViewEventDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180191650 (--$MakeAndInitialize@VViewEventDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ??$MakeAndInitialize@VComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UIComponentRelationshipStore@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@Z @ 0x1800D2738 (--$MakeAndInitialize@VComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UIC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$MakeAndInitialize@VViewManagerBridge@@V1@QEAVViewEventDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAVViewManagerBridge@@$$QEBQEAVViewEventDispatcher@@@Z @ 0x1801924D8 (--$MakeAndInitialize@VViewManagerBridge@@V1@QEAVViewEventDispatcher@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIViewManagerBridge@@U?$InterfaceList@UIMessageProxyListener@@U?$InterfaceList@UIMessageListListener@@U?$InterfaceList@UIMessageMapListener@@U?$InterfaceList@UIShellViewManagerListener@Server@Navigation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180192610 (-Release@-$RuntimeClass@U-$InterfaceList@UIViewManagerBridge@@U-$InterfaceList@UIMessageProxyLis.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewEventDispatcher::RuntimeClassInitialize(ViewEventDispatcher *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r9
  unsigned int v6; // edi
  __int64 *v7; // rdi
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v14; // [rsp+40h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 432);
  v3 = *((_QWORD *)this + 54);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  LODWORD(v14) = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore,Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>(v1);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v14,
    L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const unsigned __int16 *)0x178,
    v4,
    0LL);
  if ( (int)v14 < 0 )
  {
    v12 = 377LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
  if ( (dword_180787D30 & 1) == 0 )
  {
    dword_180787D30 |= 1u;
    xmmword_180787920 = *(_OWORD *)&SID_ViewEventDispatcher.Revision;
    qword_180787930 = 0LL;
    qword_180787938 = 0LL;
    xmmword_180787940 = (__int128)GUID_f07c78aa_32b6_4f71_9cca_05b43394d316;
    qword_180787950 = *v1;
    qword_180787958 = 0LL;
  }
  LODWORD(v14) = CImmersiveShellComponent::RegisterServiceInformation(
                   (ViewEventDispatcher *)((char *)this + 80),
                   (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_180787920,
                   2u);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v14,
    L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const unsigned __int16 *)0x182,
    v5,
    0LL);
  v6 = (unsigned int)v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v14);
    return v6;
  }
  v7 = (__int64 *)((char *)this + 416);
  v14 = (char *)this;
  if ( *((_QWORD *)this + 52) )
  {
    *v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IViewManagerBridge,Microsoft::WRL::Details::InterfaceList<IMessageProxyListener,Microsoft::WRL::Details::InterfaceList<IMessageListListener,Microsoft::WRL::Details::InterfaceList<IMessageMapListener,Microsoft::WRL::Details::InterfaceList<Navigation::Server::IShellViewManagerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  LODWORD(v14) = Microsoft::WRL::Details::MakeAndInitialize<ViewManagerBridge,ViewManagerBridge,ViewEventDispatcher * const>(
                   (char *)this + 416,
                   &v14);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v14,
    L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const unsigned __int16 *)0x188,
    v8,
    0LL);
  if ( (int)v14 < 0 )
  {
    v12 = 393LL;
    goto LABEL_17;
  }
  v9 = *v7;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v10 = *((_QWORD *)this + 53);
  *((_QWORD *)this + 53) = v9;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}
