/*
 * XREFs of ?SubscribeToServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180121780
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@ConnectedStandbyHelper@@QEAAJPEAVViewEventDispatcher@@@Z @ 0x180197E14 (-Initialize@ConnectedStandbyHelper@@QEAAJPEAVViewEventDispatcher@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewEventDispatcher::SubscribeToServices(ViewEventDispatcher *this, struct IServiceProvider *a2)
{
  char *v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  struct IImmersiveSessionIdleNotification *v11; // rdx
  unsigned int *v12; // r8
  __int64 (__fastcall *v13)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r9
  struct IImmersiveShellHookNotification *v17; // r9
  __int64 (__fastcall *v18)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // rax
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char *v27; // [rsp+70h] [rbp+30h] BYREF
  CImmersiveShellHookService *v28; // [rsp+78h] [rbp+38h] BYREF
  CImmersiveSessionIdleDetector *v29; // [rsp+80h] [rbp+40h] BYREF

  v4 = (char *)this + 312;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 39);
  LODWORD(v27) = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &SID_ProcessLifetimeManagerControl,
                   &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
                   v4);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v27,
    L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const unsigned __int16 *)0x39C,
    v5,
    0LL);
  v6 = (unsigned int)v27;
  if ( (int)v27 < 0 )
  {
    v23 = 925LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)v6);
    return v6;
  }
  v7 = *((_QWORD *)this + 40);
  if ( v7 )
  {
    *((_QWORD *)this + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  LODWORD(v27) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &CLSID_ImmersivePlaybackManager,
                   &GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4,
                   (char *)this + 320);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v27,
    L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const unsigned __int16 *)0x3A2,
    v8,
    0LL);
  v6 = (unsigned int)v27;
  if ( (int)v27 < 0 )
  {
    v23 = 931LL;
    goto LABEL_25;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((char *)this + 328);
  LODWORD(v27) = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &SID_VirtualDesktopManager,
                   &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
                   (char *)this + 328);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v27,
    L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const unsigned __int16 *)0x3A8,
    v9,
    0LL);
  v6 = (unsigned int)v27;
  if ( (int)v27 < 0 )
  {
    v23 = 937LL;
    goto LABEL_25;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
  LODWORD(v27) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveSessionIdleDetector **))a2->QueryService)(
                   a2,
                   &IID_IImmersiveSessionIdleDetector,
                   &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                   &v29);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v27,
          L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const unsigned __int16 *)0x3AD,
          v10,
          0LL) )
  {
    v6 = (unsigned int)v27;
    if ( (int)v27 >= 0 )
      goto LABEL_21;
    v24 = 941LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)v6);
    goto LABEL_21;
  }
  if ( this == (ViewEventDispatcher *)80 )
    v11 = 0LL;
  else
    v11 = (ViewEventDispatcher *)((char *)this + 56);
  v12 = (unsigned int *)((char *)this + 108);
  v13 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))(*(_QWORD *)v29 + 32LL);
  if ( v13 == CImmersiveSessionIdleDetector::Register )
    v14 = CImmersiveSessionIdleDetector::Register(v29, v11, v12);
  else
    v14 = v13(v29, v11, v12);
  LODWORD(v27) = v14;
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v27,
          L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const unsigned __int16 *)0x3AF,
          v15,
          0LL) )
  {
    v6 = (unsigned int)v27;
    if ( (int)v27 >= 0 )
      goto LABEL_21;
    v24 = 943LL;
    goto LABEL_33;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v28);
  LODWORD(v27) = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
                   a2,
                   &SID_ImmersiveShellHookService,
                   &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                   &v28);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v27,
    L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const unsigned __int16 *)0x3B7,
    v16,
    0LL);
  v6 = (unsigned int)v27;
  if ( (int)v27 < 0 )
  {
    v25 = 952LL;
    goto LABEL_40;
  }
  if ( this == (ViewEventDispatcher *)80 )
    v17 = 0LL;
  else
    v17 = (ViewEventDispatcher *)((char *)this - 40);
  v18 = *(__int64 (__fastcall **)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_QWORD *)v28 + 24LL);
  if ( v18 == CImmersiveShellHookService::Register )
    v19 = CImmersiveShellHookService::Register(v28, &qword_1806412B0, 0xBu, v17, (unsigned int *)this + 26);
  else
    v19 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, __int64, struct IImmersiveShellHookNotification *))v18)(
            v28,
            &qword_1806412B0,
            11LL,
            v17);
  LODWORD(v27) = v19;
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v27,
    L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const unsigned __int16 *)0x3CE,
    v20,
    0LL);
  v6 = (unsigned int)v27;
  if ( (int)v27 < 0 )
  {
    v25 = 975LL;
    goto LABEL_40;
  }
  LODWORD(v27) = ConnectedStandbyHelper::Initialize(
                   (ViewEventDispatcher *)((char *)this + 360),
                   (ViewEventDispatcher *)((char *)this - 80));
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v27,
          L"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const unsigned __int16 *)0x3D1,
          v21,
          0LL) )
  {
    v6 = (unsigned int)v27;
    if ( (int)v27 >= 0 )
      goto LABEL_20;
    v25 = 977LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)v6);
    goto LABEL_20;
  }
  v6 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v28);
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
  return v6;
}
