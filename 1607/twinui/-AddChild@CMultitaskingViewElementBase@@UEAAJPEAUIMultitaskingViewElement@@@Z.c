/*
 * XREFs of ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A1850
 * Callers:
 *     ?RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x18001415C (-RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButton.c)
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800A6670 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x18013FB70 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801410D4 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x180142CB0 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180143F90 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015EC0 (-Release@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMultitasking.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewInvocationAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800164A0 (-Release@-$RuntimeClass@U-$InterfaceList@VMultitaskingViewInvocationAnimationCoordinator@@VNil@D.c)
 *     ?v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A04B0 (-v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800A05E0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800A12D0 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1370 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A2650 (-SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ @ 0x18013FB50 (-GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetItemType@CScrollViewerHost@@UEAA?AW4AnimationCoordinatorItemType@@XZ @ 0x180141470 (-GetItemType@CScrollViewerHost@@UEAA-AW4AnimationCoordinatorItemType@@XZ.c)
 *     ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180143560 (-v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x180197B7C (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::AddChild(
        CMultitaskingViewElementBase *this,
        struct IMultitaskingViewElement *a2)
{
  __int64 v3; // rax
  void ****(__fastcall *v5)(__int64, void ****); // rax
  void ****AnimationCoordinator; // rax
  void ***v7; // rsi
  __int64 (__fastcall *v8)(struct IMultitaskingViewElement *); // rax
  unsigned int ItemType; // eax
  int v10; // eax
  char v11; // si
  IRawElementProviderSimple *v12; // rcx
  void (*Release)(void); // rax
  __int64 (__fastcall *v14)(CMultitaskingViewElementBase *__hidden, struct IMultitaskingViewElement *); // rax
  int v15; // eax
  unsigned int v16; // esi
  __int64 (__fastcall *v17)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rax
  int v18; // eax
  HWND (__fastcall *v19)(CMultitaskingViewElementBase *); // rax
  HWND RootWindow; // rax
  __int64 v22; // rax
  __int64 (__fastcall *v23)(CMultitaskingViewElementBase *, GUID *, void **); // rax
  HRESULT AccessibleObject; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v30; // [rsp+50h] [rbp+20h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+58h] [rbp+28h] BYREF

  v30 = 0;
  v3 = *(_QWORD *)this;
  LOBYTE(v30) = 1;
  v5 = *(void ****(__fastcall **)(__int64, void ****))(v3 + 384);
  if ( v5 == CMultitaskingViewElementBase::GetAnimationCoordinator )
    AnimationCoordinator = CMultitaskingViewElementBase::GetAnimationCoordinator((__int64)this, (void ****)&pProvider);
  else
    AnimationCoordinator = v5((__int64)this, (void ****)&pProvider);
  v7 = *AnimationCoordinator;
  v8 = *(__int64 (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)a2 + 400LL);
  if ( (char *)v8 == (char *)CScrollViewerHost::GetItemType )
    ItemType = CScrollViewerHost::GetItemType(a2);
  else
    ItemType = v8(a2);
  v10 = ((__int64 (__fastcall *)(void ***, _QWORD, struct IMultitaskingViewElement *, int *))(*v7)[3])(
          v7,
          ItemType,
          a2,
          &v30);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3D,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)(unsigned int)v10,
      v28);
    goto LABEL_7;
  }
  if ( (_BYTE)v30 )
  {
LABEL_7:
    v11 = 1;
    goto LABEL_8;
  }
  v11 = 0;
LABEL_8:
  v12 = pProvider;
  if ( pProvider )
  {
    pProvider = 0LL;
    Release = (void (*)(void))v12->lpVtbl->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v12,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v12,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else
    {
      Release();
    }
  }
  if ( !v11 )
    return 0LL;
  v14 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)a2 + 32LL);
  if ( v14 == CMultitaskingViewElementBase::SetParent )
    v15 = CMultitaskingViewElementBase::SetParent(a2, this);
  else
    v15 = v14(a2, this);
  v16 = v15;
  if ( v15 < 0 )
  {
    v25 = 63LL;
  }
  else
  {
    v17 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)this + 576LL);
    if ( v17 == CMultitaskingViewElementBase::v_AddChildToArray )
    {
      v18 = CMultitaskingViewElementBase::v_AddChildToArray(this, a2);
    }
    else if ( v17 == CSwitchItemGrid::v_AddChildToArray )
    {
      v18 = CSwitchItemGrid::v_AddChildToArray(this, a2);
    }
    else
    {
      v18 = v17(this, a2);
    }
    v16 = v18;
    if ( v18 >= 0 )
    {
      if ( !UiaClientsAreListening()
        || !(*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 168LL))(this)
        || ((v19 = *(HWND (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 328LL),
             v19 != CMultitaskingViewElementBase::GetRootWindow)
          ? (v19 != CMultitaskingViewFrameElement::GetRootWindow
           ? (RootWindow = v19(this))
           : (RootWindow = CMultitaskingViewFrameElement::GetRootWindow(this)))
          : (RootWindow = CMultitaskingViewElementBase::GetRootWindow(this)),
            !RootWindow) )
      {
LABEL_24:
        if ( *((_DWORD *)this + 12) < *((_DWORD *)this + 14) && *((_DWORD *)this + 13) < *((_DWORD *)this + 15) )
        {
          v27 = *((_QWORD *)this + 10);
          if ( v27 )
            (*(void (__fastcall **)(__int64, char *, _QWORD, _QWORD))(*(_QWORD *)v27 + 24LL))(
              v27,
              (char *)this + 48,
              0LL,
              0LL);
          (*(void (__fastcall **)(CMultitaskingViewElementBase *, _QWORD, _QWORD))(*(_QWORD *)this + 520LL))(
            this,
            0LL,
            0LL);
          if ( *((_DWORD *)this + 22) == 1 )
            CMultitaskingViewElementBase::_PointerMove(this, (struct tagPOINT *)this + 17);
        }
        return 0LL;
      }
      v22 = *(_QWORD *)a2;
      pProvider = 0LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct IMultitaskingViewElement *))(v22 + 168))(a2) )
      {
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
        v23 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, GUID *, void **))(*(_QWORD *)a2 + 376LL);
        if ( v23 == CMultitaskingViewElementBase::GetAccessibleObject )
          AccessibleObject = CMultitaskingViewElementBase::GetAccessibleObject(
                               a2,
                               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                               (void **)&pProvider);
        else
          AccessibleObject = v23(a2, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&pProvider);
        if ( AccessibleObject < 0 )
        {
          v26 = 68LL;
        }
        else
        {
          AccessibleObject = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
          if ( AccessibleObject >= 0 )
            goto LABEL_35;
          v26 = 70LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v26,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
          (const char *)(unsigned int)AccessibleObject,
          v28);
      }
LABEL_35:
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
      goto LABEL_24;
    }
    v25 = 64LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
    (const char *)v16,
    v28);
  return v16;
}
