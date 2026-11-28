/*
 * XREFs of ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x180532C20
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180531C30 (-Run@-$CTaskWrapper@V_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_af32df4a401f889ca6e3593a0d1a6fcf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180531C80 (-Run@-$CTaskWrapper@V_lambda_af32df4a401f889ca6e3593a0d1a6fcf_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180014A04 (-InternalRelease@-$ComPtr@UIDCompBatchAnimationCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationViewVisibilityDebouncedNotificationServicePrivate@@UIApplicationViewVisibilityDebouncedNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIApplicationViewCollection@@U?$InterfaceList@UIApplicationViewCollectionTestHook@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802BD890 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationViewVisibil_ea_1802BD890.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802BDA4C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 *     ??$Make@V?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAV_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@@12@AEAV_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@Z @ 0x18052E958 (--$Make@V-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAV_lambd.c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18052FDB0 (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ @ 0x180530FF0 (-InternalRelease@-$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z @ 0x180531C90 (-SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z.c)
 */

__int64 __fastcall WindowArrangementView::TickPlaceModeIdleAnimation(WindowArrangementView *this)
{
  int v2; // eax
  int v3; // ecx
  int v4; // eax
  __int64 v5; // rbx
  volatile int *v6; // rdx
  unsigned int v7; // r14d
  int v8; // eax
  unsigned int v9; // ebx
  LANGID ThreadUILanguage_0; // ax
  int v11; // ecx
  __int64 v12; // rbx
  int v13; // esi
  HRESULT v14; // eax
  void *v15; // rbx
  bool v16; // cf
  int v17; // ecx
  __int64 (__fastcall ***v19)(void *, GUID *, CSwitchThumbnailFactory **); // [rsp+30h] [rbp-20h] BYREF
  WindowArrangementView *v20; // [rsp+38h] [rbp-18h] BYREF
  CSwitchThumbnailFactory *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  CSwitchThumbnailFactory *v23; // [rsp+90h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+48h] BYREF
  CSwitchThumbnailFactory *v25; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  if ( *((_DWORD *)this + 68) && *((_DWORD *)this + 71) < 3u )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 80LL))(*((_QWORD *)this + 14), 1LL);
    v3 = *((_DWORD *)this + 68);
    if ( v3 == 1 )
    {
      if ( *((_BYTE *)this + 289) )
        v4 = v2 - 1;
      else
        v4 = 0;
      *((_DWORD *)this + 69) = v4;
      *((_DWORD *)this + 68) = 2;
    }
    else
    {
      if ( v3 != 2 )
        goto LABEL_13;
      if ( *((_BYTE *)this + 280) )
      {
        *((_BYTE *)this + 280) = 0;
        goto LABEL_13;
      }
      *((_DWORD *)this + 69) += *((_BYTE *)this + 289) != 0 ? -1 : 1;
    }
    *((_BYTE *)this + 280) = 1;
LABEL_13:
    v26 = 0LL;
    v5 = *((_QWORD *)this + 14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v5 + 96LL))(
           v5,
           *((unsigned int *)this + 69),
           1LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &v26) < 0 )
    {
      ++*((_DWORD *)this + 71);
      LOBYTE(v6) = 1;
      WindowArrangementView::SetPlaceModeIdleAnimationEnabled(this, v6);
    }
    else
    {
      v7 = 0;
      if ( *((_BYTE *)this + 280) )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 80LL))(*((_QWORD *)this + 14), 2LL);
        v9 = (unsigned int)(v8 - 1) >> 1;
        if ( (v8 & 1) == 0 )
        {
          ThreadUILanguage_0 = GetThreadUILanguage_0();
          if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
            ++v9;
        }
        v11 = *((_DWORD *)this + 69);
        if ( v11 == v9 )
        {
          v7 = 1;
        }
        else if ( v11 == v9 + 1 )
        {
          v7 = 2;
        }
      }
      v23 = 0LL;
      v20 = this;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        (__int64)this,
        v6);
      Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease((__int64 *)&v23);
      v25 = this;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollection,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollectionTestHook,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((__int64)this);
      v23 = 0LL;
      Microsoft::WRL::Details::Make<CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>,_lambda_d996df4ae651642ba189a9f5cbef4ddb_ &>(
        &v19,
        (__int64 *)&v25);
      v12 = (__int64)v19;
      if ( v19 )
      {
        v13 = (**v19)(v19, &GUID_53204493_9170_4f30_be0e_211392a4618e, &v23);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      else
      {
        v13 = -2147024882;
      }
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((__int64 *)&v25);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B9,
          (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v13);
LABEL_29:
        Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((__int64 *)&v20);
        Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease((__int64 *)&v23);
LABEL_37:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
        return (unsigned int)v13;
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      v14 = IUnknown_QueryService(
              *((IUnknown **)this + 1),
              (const GUID *const)&SID_SwitchThumbnailDeviceManager,
              &GUID_00af9226_143e_415f_88ef_d9126949e967,
              &ppvOut);
      v13 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BC,
          (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_29;
      }
      v25 = (CSwitchThumbnailFactory *)ppvOut;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v25);
      DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v21, &v25, &GUID_NULL, v23);
      Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v25);
      v15 = ppvOut;
      v19 = (__int64 (__fastcall ***)(void *, GUID *, CSwitchThumbnailFactory **))ppvOut;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v19);
      if ( v15 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v15 + 144LL))(v15, 1LL);
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, CSwitchThumbnailFactory *))(**((_QWORD **)this + 9) + 168LL))(
        *((_QWORD *)this + 9),
        v7,
        1LL,
        v23);
      v25 = 0LL;
      v16 = *((_DWORD *)this + 69) != 0;
      LODWORD(v25) = 3;
      v17 = v16 + 2;
      v16 = *((_BYTE *)this + 280) != 0;
      HIDWORD(v25) = v17;
      WindowArrangementView::EnablePlaceModeDropFeedback(
        (__int64)this,
        0,
        (_DWORD *)((unsigned __int64)&v25 & -(__int64)v16),
        (__int64)v23);
      if ( v15 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v15 + 144LL))(v15, 0LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v21);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback>::InternalRelease((__int64 *)&v23);
    }
    v13 = 0;
    goto LABEL_37;
  }
  return 2147947423LL;
}
