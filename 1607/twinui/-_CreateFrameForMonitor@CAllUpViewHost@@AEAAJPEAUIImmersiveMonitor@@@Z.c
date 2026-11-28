/*
 * XREFs of ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800198BC
 * Callers:
 *     ?_CreateFrames@CAllUpViewHost@@AEAAJXZ @ 0x180019CE0 (-_CreateFrames@CAllUpViewHost@@AEAAJXZ.c)
 *     ?MonitorAdded@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804268D0 (-MonitorAdded@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetVirtualDesktopItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180015C80 (-SetVirtualDesktopItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x1800178D0 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x18001ADF4 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z @ 0x18001AE2C (--0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x18001B6D8 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K0@Z @ 0x18001B720 (-_EnsureCapacity@-$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisib.c)
 *     ??$_InternalSetAtIndex@AEBUMonitorFrame@@@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAX_KAEBUMonitorFrame@@@Z @ 0x18001B7E4 (--$_InternalSetAtIndex@AEBUMonitorFrame@@@-$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ?CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@W4CloseButtonVisibility@@AEBU_GUID@@PEAPEAX@Z @ 0x18002189C (-CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVi.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UIVirtualDesktopItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180038160 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@U-$InterfaceLi.c)
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x1800408C4 (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 *     ?GetVirtualDesktopThumbnailWindowFilter@MultitaskingData@@UEAA?AV?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@XZ @ 0x1800440B0 (-GetVirtualDesktopThumbnailWindowFilter@MultitaskingData@@UEAA-AV-$ComPtr@UIVirtualDesktopThumbn.c)
 *     ?GetVirtualDesktopItemCollection@MultitaskingData@@UEAA?AV?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@XZ @ 0x1800440E0 (-GetVirtualDesktopItemCollection@MultitaskingData@@UEAA-AV-$ComPtr@UIObservableObjectArray@@@WRL.c)
 *     ?SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@@Z @ 0x180060D10 (-SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiv.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BD68 (-CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewC.c)
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BF98 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUI.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C108 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C270 (-InternalRelease@-$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIFrameInteractionEvents@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameInteractionEvents@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013C54C (--$As@UIFrameInteractionEvents@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??$As@UISwitchItemController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013C5D8 (--$As@UISwitchItemController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$Co.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C7A0 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z @ 0x18013E010 (-SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z.c)
 *     ?SetSwitchItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x18013E640 (-SetSwitchItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18014A8E4 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x18014AB78 (-SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B8FC (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18019B85C (-InternalRelease@-$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_CreateFrameForMonitor(CAllUpViewHost *this, struct IImmersiveMonitor *a2)
{
  bool v3; // cf
  __int64 v5; // rcx
  unsigned int v6; // edi
  void (__fastcall *v7)(__int64, struct IObservableObjectArray **); // rax
  const struct _GUID *v8; // rdx
  int v9; // eax
  int Instance; // ebx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, __int64 *); // rax
  __int64 VirtualDesktopThumbnailWindowFilter; // rax
  _QWORD *v17; // rbx
  int v18; // eax
  __int64 *v19; // rax
  const struct _GUID *v20; // r8
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 (__fastcall *v24)(CMultitaskingViewFrame *__hidden, struct IFrameInteractionEvents *); // rax
  int v25; // eax
  const struct _GUID *v26; // rdx
  int v27; // eax
  struct IImmersiveMonitorManager *v28; // rdx
  __int64 (__fastcall *v29)(SwitchItemFilteredCollection *__hidden, struct IImmersiveMonitorManager *, struct IImmersiveMonitor *); // rax
  int v30; // eax
  int (*v31)(CMultitaskingViewFrame *__hidden, struct IObservableObjectArray *); // rax
  int v32; // eax
  __int64 (__fastcall *v33)(CMultitaskingViewFrame *, struct IObservableObjectArray *); // rax
  int v34; // eax
  int (*v35)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  __int64 (__fastcall *v37)(CMultitaskingViewFrame *, struct tagRECT *, __int64); // rax
  int v38; // eax
  char *v39; // rsi
  __int64 v40; // rdx
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  int v44; // [rsp+20h] [rbp-79h]
  int v45; // [rsp+20h] [rbp-79h]
  __int64 v46; // [rsp+50h] [rbp-49h] BYREF
  void *v47; // [rsp+58h] [rbp-41h] BYREF
  __int64 v48; // [rsp+60h] [rbp-39h] BYREF
  struct IFrameInteractionEvents *v49; // [rsp+68h] [rbp-31h] BYREF
  int v50[2]; // [rsp+70h] [rbp-29h] BYREF
  void *v51; // [rsp+78h] [rbp-21h] BYREF
  struct IObservableObjectArray *v52; // [rsp+80h] [rbp-19h] BYREF
  int v53[2]; // [rsp+88h] [rbp-11h] BYREF
  CImmersiveMonitor *v54; // [rsp+90h] [rbp-9h] BYREF
  CMultitaskingViewFrame *v55; // [rsp+98h] [rbp-1h] BYREF
  SwitchItemFilteredCollection *v56; // [rsp+A0h] [rbp+7h] BYREF
  _BYTE v57[8]; // [rsp+A8h] [rbp+Fh] BYREF
  struct tagRECT v58; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = (*((_BYTE *)this + 256) & 1) != 0;
  v5 = *((_QWORD *)this + 9);
  v6 = v3 + 1;
  v7 = *(void (__fastcall **)(__int64, struct IObservableObjectArray **))(*(_QWORD *)v5 + 56LL);
  if ( (char *)v7 == (char *)MultitaskingData::GetVirtualDesktopItemCollection )
    MultitaskingData::GetVirtualDesktopItemCollection(v5, &v52);
  else
    v7(v5, &v52);
  v51 = 0LL;
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(&v51);
  LODWORD(v46) = v6;
  v9 = CSwitchItemElementFactory_CreateInstance((const struct SwitchItemElementFactoryCreateParams *)&v46, v8, &v51);
  Instance = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31A,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v9,
      v44);
    goto LABEL_42;
  }
  v48 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 30);
  v12 = **v11;
  if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v13 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
            v11,
            &GUID_bec207a4_ad29_4343_ab29_795547b768d4,
            &v48);
  else
    v13 = v12(v11, &GUID_bec207a4_ad29_4343_ab29_795547b768d4, &v48);
  Instance = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31D,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v13,
      v44);
    goto LABEL_41;
  }
  *(_QWORD *)v50 = 0LL;
  v14 = *((_QWORD *)this + 9);
  v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL);
  if ( (char *)v15 == (char *)MultitaskingData::GetVirtualDesktopThumbnailWindowFilter )
    VirtualDesktopThumbnailWindowFilter = MultitaskingData::GetVirtualDesktopThumbnailWindowFilter(v14, &v46);
  else
    VirtualDesktopThumbnailWindowFilter = v15(v14, &v46);
  v17 = (_QWORD *)VirtualDesktopThumbnailWindowFilter;
  Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory>::InternalRelease(v50);
  Instance = CVirtualDesktopItemElementFactory_CreateInstance(v48, *v17, v6);
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&v46);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x324,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)Instance,
      (int)v50);
    goto LABEL_40;
  }
  *(_QWORD *)v53 = 0LL;
  v18 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<ISwitchItemController>((char *)this + 240, v53);
  Instance = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x327,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v18,
      (int)v50);
    goto LABEL_39;
  }
  v47 = 0LL;
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(&v47);
  v19 = WeakReference::CWeakRefSource<CAllUpViewHost>::Get((__int64 *)this + 187, &v46);
  v21 = AllUpViewInvocationAnimationCoordinator_CreateInstance((struct IWeakReference *)*v19, 0LL, v20, &v47);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32D,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v21,
      (int)v50);
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&v46);
  MonitorFrame::MonitorFrame((MonitorFrame *)&v54, a2);
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v55);
  v45 = v53[0];
  v22 = CMultitaskingViewFrame_CreateInstance(
          *((unsigned int *)this + 378),
          (char *)this + 312,
          *((_QWORD *)this + 27),
          v51);
  Instance = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x338,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v22,
      v45);
    goto LABEL_38;
  }
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(v57, &v47);
  v49 = 0LL;
  v23 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IFrameInteractionEvents>((char *)this + 240, &v49);
  Instance = v23;
  if ( v23 < 0 )
  {
    v42 = (unsigned int)v23;
    v43 = 828LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)v42,
      v45);
    goto LABEL_37;
  }
  v24 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *__hidden, struct IFrameInteractionEvents *))(*(_QWORD *)v55 + 144LL);
  if ( v24 == CMultitaskingViewFrame::SetFrameInteractionHandler )
    v25 = CMultitaskingViewFrame::SetFrameInteractionHandler(v55, v49);
  else
    v25 = v24(v55, v49);
  Instance = v25;
  if ( v25 < 0 )
  {
    v43 = 829LL;
LABEL_66:
    v42 = (unsigned int)Instance;
    goto LABEL_67;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v56);
  v27 = SwitchItemFilteredCollection_CreateInstance(*((struct IObservableObjectArray **)this + 188), v26, (void **)&v56);
  Instance = v27;
  if ( v27 < 0 )
  {
    v42 = (unsigned int)v27;
    v43 = 832LL;
    goto LABEL_67;
  }
  v28 = (struct IImmersiveMonitorManager *)*((_QWORD *)this + 28);
  v29 = *(__int64 (__fastcall **)(SwitchItemFilteredCollection *__hidden, struct IImmersiveMonitorManager *, struct IImmersiveMonitor *))(*(_QWORD *)v56 + 80LL);
  if ( v29 == SwitchItemFilteredCollection::SetMonitorFilter )
    v30 = SwitchItemFilteredCollection::SetMonitorFilter(v56, v28, a2);
  else
    v30 = v29(v56, v28, a2);
  Instance = v30;
  if ( v30 < 0 )
  {
    v43 = 833LL;
    goto LABEL_66;
  }
  v31 = *(int (**)(CMultitaskingViewFrame *__hidden, struct IObservableObjectArray *))(*(_QWORD *)v55 + 40LL);
  if ( v31 == CMultitaskingViewFrame::SetSwitchItems )
    v32 = CMultitaskingViewFrame::SetSwitchItems(v55, v56);
  else
    v32 = ((__int64 (__fastcall *)(CMultitaskingViewFrame *, SwitchItemFilteredCollection *))v31)(v55, v56);
  Instance = v32;
  if ( v32 < 0 )
  {
    v43 = 834LL;
    goto LABEL_66;
  }
  v33 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *, struct IObservableObjectArray *))(*(_QWORD *)v55 + 48LL);
  if ( v33 == CMultitaskingViewFrame::SetVirtualDesktopItems )
    v34 = CMultitaskingViewFrame::SetVirtualDesktopItems(v55, v52);
  else
    v34 = v33(v55, v52);
  Instance = v34;
  if ( v34 < 0 )
  {
    v43 = 836LL;
    goto LABEL_66;
  }
  *(_QWORD *)&v58.left = 0LL;
  *(_QWORD *)&v58.right = 0LL;
  v35 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)v54 + 88LL);
  if ( v35 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(v54, &v58);
  else
    WorkArea = ((__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))v35)(v54, &v58);
  Instance = WorkArea;
  if ( WorkArea < 0 )
  {
    v43 = 840LL;
    goto LABEL_66;
  }
  v37 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *, struct tagRECT *, __int64))(*(_QWORD *)v55 + 24LL);
  if ( (char *)v37 == (char *)CMultitaskingViewFrame::CreateFrame )
    v38 = CMultitaskingViewFrame::CreateFrame(v55, &v58, 2LL);
  else
    v38 = v37(v55, &v58, 2LL);
  Instance = v38;
  if ( v38 < 0 )
  {
    v43 = 841LL;
    goto LABEL_66;
  }
  v39 = (char *)this + 264;
  Instance = 0;
  v40 = *((_QWORD *)v39 + 1);
  if ( v40 == *((_QWORD *)v39 + 3) )
  {
    Instance = CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::_EnsureCapacity(
                 v39,
                 v40 + 1);
    if ( Instance < 0 )
    {
      v43 = 842LL;
      goto LABEL_66;
    }
  }
  CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::_InternalSetAtIndex<MonitorFrame const &>(
    v39,
    (*((_QWORD *)v39 + 1))++,
    &v54);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
LABEL_38:
  MonitorFrame::~MonitorFrame((MonitorFrame *)&v54);
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease(&v47);
LABEL_39:
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(v53);
LABEL_40:
  Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory>::InternalRelease(v50);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
LABEL_42:
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(&v51);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&v52);
  return (unsigned int)Instance;
}
