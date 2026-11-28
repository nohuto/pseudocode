/*
 * XREFs of ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180016FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ @ 0x180017750 (-DismissView@-$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x1800178D0 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ?SnapAssistViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x18001893C (-SnapAssistViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReferenc.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180018FAC (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180019064 (--0-$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ShowSnapAssist@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1800192CC (--1ShowSnapAssist@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShowSnapAssist@MultitaskingViewTelemetry@@QEAAXXZ @ 0x1800192F8 (-StartActivity@ShowSnapAssist@MultitaskingViewTelemetry@@QEAAXXZ.c)
 *     ?GetUniversalDesktop@CVirtualDesktopCollection@@UEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ @ 0x180044DE0 (-GetUniversalDesktop@CVirtualDesktopCollection@@UEAA-AV-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft.c)
 *     ??$As@UISnapAssistViewController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistViewController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180061B30 (--$As@UISnapAssistViewController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180105F20 (-ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x18013BA7C (-GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConf.c)
 *     ?CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BD68 (-CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewC.c)
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BF98 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUI.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C108 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIFrameInteractionEvents@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameInteractionEvents@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013C54C (--$As@UIFrameInteractionEvents@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??$As@UISwitchItemController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013C5D8 (--$As@UISwitchItemController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$Co.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C7A0 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z @ 0x18013E010 (-SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18013E0A0 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x18013E250 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 *     ?SetActive@CMultitaskingViewFrame@@UEAAJXZ @ 0x18013E480 (-SetActive@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?SetSwitchItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x18013E640 (-SetSwitchItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x18014B2BC (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B484 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetThumbnailDeviceManager@CMultitaskingViewManager@@UEAAJPEAPEAUISwitchThumbnailDeviceManager@@@Z @ 0x18014DDB0 (-GetThumbnailDeviceManager@CMultitaskingViewManager@@UEAAJPEAPEAUISwitchThumbnailDeviceManager@@.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18019B85C (-InternalRelease@-$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetRect@CSnapAssistViewController@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1801A55C0 (-SetRect@CSnapAssistViewController@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistViewHost::Show(__int64 a1, int *a2, int a3)
{
  char v3; // di
  __int64 v6; // rcx
  CMultitaskingViewManager *v7; // rbx
  char v8; // r12
  __int64 (__fastcall *v9)(CMultitaskingViewManager *__hidden, struct ISwitchThumbnailDeviceManager **); // rax
  int ThumbnailDeviceManager; // eax
  int v11; // ebx
  const struct _GUID *v12; // rdx
  int v13; // eax
  struct IWeakReference **v14; // rax
  const struct _GUID *v15; // rdx
  int Instance; // eax
  int v17; // eax
  CMultitaskingViewFrame **v18; // r14
  int v19; // eax
  CMultitaskingViewFrame *v20; // rcx
  struct IObservableObjectArray *v21; // rdx
  int (*v22)(CMultitaskingViewFrame *__hidden, struct IObservableObjectArray *); // rax
  int v23; // eax
  int v24; // eax
  CMultitaskingViewFrame *v25; // rcx
  __int64 (__fastcall *v26)(CMultitaskingViewFrame *__hidden, struct IFrameInteractionEvents *); // rax
  int v27; // eax
  __int64 v28; // rcx
  __int64 (__fastcall *v29)(__int64, int *); // rax
  _QWORD *UniversalDesktop; // rax
  CMultitaskingViewFrame *v31; // rcx
  __int64 (__fastcall *v32)(CMultitaskingViewFrame *, int *, _QWORD); // rax
  int v33; // eax
  CMultitaskingViewFrame *v34; // rcx
  void (__fastcall *v35)(CMultitaskingViewFrame *, __int64, __int64); // rax
  __int64 (*v36)(void); // rax
  int v37; // eax
  int v38; // eax
  void (__fastcall *v39)(CSnapAssistViewController *__hidden, const struct Geometry::CRect *); // rax
  __int64 (*v40)(void); // rax
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rdx
  void (__fastcall *v44)(__int64, __int64); // rax
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  unsigned __int64 v48; // r9
  __int64 v49; // rdx
  unsigned __int64 v50; // r9
  __int64 v51; // rdx
  int v52; // [rsp+20h] [rbp-E0h]
  struct ISwitchThumbnailDeviceManager *v53; // [rsp+50h] [rbp-B0h] BYREF
  struct IFrameInteractionEvents *v54; // [rsp+58h] [rbp-A8h] BYREF
  void *v55; // [rsp+60h] [rbp-A0h] BYREF
  int v56; // [rsp+68h] [rbp-98h]
  CSnapAssistViewController *v57; // [rsp+70h] [rbp-90h] BYREF
  int v58[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v59; // [rsp+80h] [rbp-80h] BYREF
  int v60; // [rsp+88h] [rbp-78h]
  int v61; // [rsp+90h] [rbp-70h] BYREF
  int v62; // [rsp+94h] [rbp-6Ch]
  int v63; // [rsp+98h] [rbp-68h]
  int v64; // [rsp+9Ch] [rbp-64h]
  _QWORD v65[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v66[120]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v67; // [rsp+258h] [rbp+158h]
  __int64 v68; // [rsp+260h] [rbp+160h]
  __int64 v69; // [rsp+2C0h] [rbp+1C0h]
  __int64 v70; // [rsp+368h] [rbp+268h]
  __int64 v71; // [rsp+408h] [rbp+308h]
  __int64 v72; // [rsp+480h] [rbp+380h]
  __int64 v73; // [rsp+548h] [rbp+448h]
  __int64 v74; // [rsp+600h] [rbp+500h]
  wil::details::in1diag3 *retaddr; // [rsp+6C8h] [rbp+5C8h]

  v56 = a3;
  v3 = a3;
  if ( a1 )
    v6 = a1 + 16;
  else
    v6 = 0LL;
  v59 = v6;
  v60 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v6);
  wil::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v65);
  v65[0] = &MultitaskingViewTelemetry::ShowSnapAssist::`vftable';
  MultitaskingViewTelemetry::ShowSnapAssist::StartActivity((MultitaskingViewTelemetry::ShowSnapAssist *)v65);
  v7 = *(CMultitaskingViewManager **)(a1 + 80);
  v8 = 1;
  v53 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v53);
  v9 = *(__int64 (__fastcall **)(CMultitaskingViewManager *__hidden, struct ISwitchThumbnailDeviceManager **))(*(_QWORD *)v7 + 32LL);
  if ( v9 == CMultitaskingViewManager::GetThumbnailDeviceManager )
    ThumbnailDeviceManager = CMultitaskingViewManager::GetThumbnailDeviceManager(v7, &v53);
  else
    ThumbnailDeviceManager = v9(v7, &v53);
  v11 = ThumbnailDeviceManager;
  if ( ThumbnailDeviceManager >= 0 )
  {
    v55 = 0LL;
    Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(&v55);
    v61 = ((v3 & 2) != 0) + 1;
    v13 = CSwitchItemElementFactory_CreateInstance((const struct SwitchItemElementFactoryCreateParams *)&v61, v12, &v55);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
        (const char *)(unsigned int)v13,
        v52);
      goto LABEL_43;
    }
    v67 = 0LL;
    v68 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    v71 = 0LL;
    v72 = 0LL;
    v73 = 0LL;
    v74 = 0LL;
    MultitaskingViewConfigHelpers::GetConfigFromRegistry(2LL, v66);
    Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(a1 + 192);
    v14 = (struct IWeakReference **)WeakReference::CWeakRefSource<CAllUpViewHost>::Get(a1 + 176, &v61);
    Instance = SnapAssistViewInvocationAnimationCoordinator_CreateInstance(*v14, v15, (void **)(a1 + 192));
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x94,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
        (const char *)(unsigned int)Instance,
        v52);
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&v61);
    *(_QWORD *)v58 = 0LL;
    v17 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<ISwitchItemController>(a1 + 168, v58);
    v11 = v17;
    if ( v17 < 0 )
    {
      v46 = (unsigned int)v17;
      v47 = 151LL;
    }
    else
    {
      v18 = (CMultitaskingViewFrame **)(a1 + 160);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(a1 + 160);
      v52 = v58[0];
      v19 = CMultitaskingViewFrame_CreateInstance(9LL, v66, v53, v55);
      v11 = v19;
      if ( v19 < 0 )
      {
        v46 = (unsigned int)v19;
        v47 = 160LL;
      }
      else
      {
        v20 = *v18;
        v21 = *(struct IObservableObjectArray **)(a1 + 184);
        v22 = *(int (**)(CMultitaskingViewFrame *__hidden, struct IObservableObjectArray *))(*(_QWORD *)*v18 + 40LL);
        if ( v22 == CMultitaskingViewFrame::SetSwitchItems )
          v23 = CMultitaskingViewFrame::SetSwitchItems(v20, v21);
        else
          v23 = ((__int64 (__fastcall *)(CMultitaskingViewFrame *, struct IObservableObjectArray *))v22)(v20, v21);
        v11 = v23;
        if ( v23 >= 0 )
        {
          v54 = 0LL;
          v24 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IFrameInteractionEvents>(a1 + 168, &v54);
          v11 = v24;
          if ( v24 < 0 )
          {
            v48 = (unsigned int)v24;
            v49 = 165LL;
          }
          else
          {
            v25 = *v18;
            v26 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *__hidden, struct IFrameInteractionEvents *))(*(_QWORD *)*v18 + 144LL);
            if ( v26 == CMultitaskingViewFrame::SetFrameInteractionHandler )
              v27 = CMultitaskingViewFrame::SetFrameInteractionHandler(v25, v54);
            else
              v27 = v26(v25, v54);
            v11 = v27;
            if ( v27 < 0 )
            {
              v49 = 166LL;
            }
            else
            {
              v28 = *(_QWORD *)(a1 + 72);
              v29 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 48LL);
              if ( (char *)v29 == (char *)CVirtualDesktopCollection::GetUniversalDesktop )
                UniversalDesktop = (_QWORD *)CVirtualDesktopCollection::GetUniversalDesktop(v28, &v61);
              else
                UniversalDesktop = (_QWORD *)v29(v28, &v61);
              v11 = EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Register(
                      a1 + 208,
                      *UniversalDesktop);
              Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&v61);
              if ( v11 < 0 )
              {
                v49 = 168LL;
              }
              else
              {
                v31 = *v18;
                v61 = *a2;
                v62 = a2[1];
                v63 = a2[2];
                v64 = a2[3];
                v32 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *, int *, _QWORD))(*(_QWORD *)v31 + 24LL);
                if ( (char *)v32 == (char *)CMultitaskingViewFrame::CreateFrame )
                  v33 = CMultitaskingViewFrame::CreateFrame(v31, &v61, 0LL);
                else
                  v33 = v32(v31, &v61, 0LL);
                v11 = v33;
                if ( v33 == -2147024809 )
                {
                  wil::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::Stop((MultitaskingViewTelemetry::ShowSnapAssist *)v65);
                  v11 = 0;
                  goto LABEL_41;
                }
                if ( v33 < 0 )
                {
                  v49 = 179LL;
                }
                else
                {
                  if ( (v56 & 1) != 0 )
                  {
                    v34 = *v18;
                    v35 = *(void (__fastcall **)(CMultitaskingViewFrame *, __int64, __int64))(*(_QWORD *)*v18 + 96LL);
                    if ( (char *)v35 == (char *)CMultitaskingViewFrame::Navigate )
                      CMultitaskingViewFrame::Navigate(v34, 1LL, 7LL);
                    else
                      v35(v34, 1LL, 7LL);
                  }
                  v36 = *(__int64 (**)(void))(*(_QWORD *)*v18 + 56LL);
                  if ( (char *)v36 == (char *)CMultitaskingViewFrame::Show )
                    v37 = CMultitaskingViewFrame::Show(*v18);
                  else
                    v37 = v36();
                  v11 = v37;
                  if ( v37 >= 0 )
                  {
                    v57 = 0LL;
                    *(_BYTE *)(a1 + 112) = 1;
                    v38 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<ISnapAssistViewController>(
                            a1 + 168,
                            &v57);
                    v11 = v38;
                    if ( v38 < 0 )
                    {
                      v50 = (unsigned int)v38;
                      v51 = 189LL;
                    }
                    else
                    {
                      v61 = *a2;
                      v62 = a2[1];
                      v63 = a2[2];
                      v64 = a2[3];
                      v39 = *(void (__fastcall **)(CSnapAssistViewController *__hidden, const struct Geometry::CRect *))(*(_QWORD *)v57 + 24LL);
                      if ( v39 == CSnapAssistViewController::SetRect )
                        CSnapAssistViewController::SetRect(v57, (const struct Geometry::CRect *)&v61);
                      else
                        v39(v57, (const struct Geometry::CRect *)&v61);
                      v40 = *(__int64 (**)(void))(*(_QWORD *)*v18 + 88LL);
                      if ( (char *)v40 == (char *)CMultitaskingViewFrame::SetActive )
                        v41 = CMultitaskingViewFrame::SetActive(*v18);
                      else
                        v41 = v40();
                      v11 = v41;
                      if ( v41 >= 0 )
                      {
                        v42 = *(_QWORD *)(a1 + 88);
                        v43 = *(unsigned int *)(a1 + 64);
                        v44 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v42 + 24LL);
                        if ( (char *)v44 == (char *)MultitaskingViewVisibilityService::ViewShown )
                          MultitaskingViewVisibilityService::ViewShown(v42, v43);
                        else
                          v44(v42, v43);
                        v8 = 0;
                        wil::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::Stop((MultitaskingViewTelemetry::ShowSnapAssist *)v65);
                        v11 = 0;
                        goto LABEL_40;
                      }
                      v50 = (unsigned int)v41;
                      v51 = 192LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v51,
                      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
                      (const char *)v50,
                      v52);
LABEL_40:
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
LABEL_41:
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
LABEL_42:
                    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(v58);
LABEL_43:
                    Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(&v55);
                    goto LABEL_44;
                  }
                  v49 = 185LL;
                }
              }
            }
            v48 = (unsigned int)v11;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v49,
            (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
            (const char *)v48,
            v52);
          goto LABEL_41;
        }
        v46 = (unsigned int)v23;
        v47 = 162LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
      (const char *)v46,
      v52);
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x87,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
    (const char *)(unsigned int)ThumbnailDeviceManager,
    v52);
LABEL_44:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v53);
  if ( v8 )
    CMultitaskingViewHostBase<ISnapAssistViewHost>::DismissView((CSnapAssistViewHost *)a1);
  MultitaskingViewTelemetry::ShowSnapAssist::~ShowSnapAssist((MultitaskingViewTelemetry::ShowSnapAssist *)v65);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v59);
  return (unsigned int)v11;
}
