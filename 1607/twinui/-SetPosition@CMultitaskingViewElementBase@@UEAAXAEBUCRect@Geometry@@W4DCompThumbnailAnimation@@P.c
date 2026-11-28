/*
 * XREFs of ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A0040
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800A1750 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180143B00 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimati.c)
 * Callees:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015EC0 (-Release@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMultitasking.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewInvocationAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800164A0 (-Release@-$RuntimeClass@U-$InterfaceList@VMultitaskingViewInvocationAnimationCoordinator@@VNil@D.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C970 (-Release@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009FFD0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800A05E0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800A12D0 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1370 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A7040 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AE2F0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ @ 0x18013FB50 (-GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetItemType@CScrollViewerHost@@UEAA?AW4AnimationCoordinatorItemType@@XZ @ 0x180141470 (-GetItemType@CScrollViewerHost@@UEAA-AW4AnimationCoordinatorItemType@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::SetPosition(struct tagPOINT *a1, int *a2, unsigned int a3, __int64 a4)
{
  char v4; // r13
  struct tagPOINT *v5; // rdi
  int v7; // eax
  char v11; // r12
  __int64 (__fastcall *v12)(struct tagPOINT *, IRawElementProviderSimple **); // rax
  __int64 *AnimationCoordinator; // rax
  __int64 v14; // r12
  __int64 (__fastcall *v15)(struct tagPOINT *); // rax
  unsigned int ItemType; // eax
  int v17; // eax
  IRawElementProviderSimple *v18; // rcx
  void (*Release)(void); // rax
  __int128 v20; // xmm1
  HWND (__fastcall *v21)(CMultitaskingViewElementBase *__hidden); // rax
  HWND RootWindow; // rax
  struct tagPOINT v23; // rax
  __int64 (__fastcall *v24)(CMultitaskingViewElementBase *__hidden, GUID *, void **); // rax
  int AccessibleObject; // eax
  LONG v26; // eax
  double v27; // xmm0_8
  __m128i v28; // xmm1
  unsigned int v29; // eax
  double v30; // xmm0_8
  __m128i v31; // xmm0
  int v32; // eax
  HRESULT inited; // eax
  IRawElementProviderSimple *v34; // rcx
  void (*v35)(void); // rax
  struct tagPOINT v36; // rcx
  void (__fastcall *v37)(struct tagPOINT, struct tagPOINT *, _QWORD, __int64); // rax
  void (__fastcall *v38)(CGlyphButtonElement *); // rax
  __int64 v39; // rdx
  int *v40; // [rsp+20h] [rbp-E0h]
  int v41; // [rsp+30h] [rbp-D0h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+38h] [rbp-C8h] BYREF
  VARIANT pvarg; // [rsp+40h] [rbp-C0h] BYREF
  VARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  VARIANT newValue; // [rsp+70h] [rbp-90h] BYREF
  VARIANT oldValue; // [rsp+90h] [rbp-70h] BYREF
  DOUBLE prgn[4]; // [rsp+B0h] [rbp-50h] BYREF
  DOUBLE v48[4]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v4 = 0;
  v5 = a1 + 6;
  LODWORD(pProvider) = 0;
  v7 = *a2;
  LOBYTE(v41) = 1;
  if ( a1[6].x == v7 && a1[6].y == a2[1] && a1[7].x == a2[2] && a1[7].y == a2[3] )
    goto LABEL_5;
  v4 = 1;
  v12 = *(__int64 (__fastcall **)(struct tagPOINT *, IRawElementProviderSimple **))(*(_QWORD *)a1 + 384LL);
  if ( (char *)v12 == (char *)CMultitaskingViewElementBase::GetAnimationCoordinator )
    AnimationCoordinator = (__int64 *)CMultitaskingViewElementBase::GetAnimationCoordinator(a1, &pProvider);
  else
    AnimationCoordinator = (__int64 *)v12(a1, &pProvider);
  v14 = *AnimationCoordinator;
  v15 = *(__int64 (__fastcall **)(struct tagPOINT *))(*(_QWORD *)a1 + 400LL);
  if ( (char *)v15 == (char *)CScrollViewerHost::GetItemType )
    ItemType = CScrollViewerHost::GetItemType(a1);
  else
    ItemType = v15(a1);
  v40 = &v41;
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *, int *))(*(_QWORD *)v14 + 56LL))(
          v14,
          ItemType,
          a1,
          a2);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAF,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)(unsigned int)v17,
      (int)&v41);
    goto LABEL_15;
  }
  if ( (_BYTE)v41 )
  {
LABEL_15:
    v11 = 1;
    goto LABEL_6;
  }
LABEL_5:
  v11 = 0;
LABEL_6:
  if ( (v4 & 1) != 0 )
  {
    v18 = pProvider;
    if ( pProvider )
    {
      pProvider = 0LL;
      Release = (void (*)(void))v18->lpVtbl->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v18,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      }
      else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v18,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      }
      else
      {
        Release();
      }
    }
  }
  if ( v11 )
  {
    v20 = *(_OWORD *)a2;
    *(_OWORD *)&pvarg.vt = *(_OWORD *)&v5->x;
    *(_OWORD *)&v5->x = v20;
    if ( *a2 >= a2[2]
      || a2[1] >= a2[3]
      || !UiaClientsAreListening()
      || !(*(unsigned __int8 (__fastcall **)(struct tagPOINT *))(*(_QWORD *)a1 + 168LL))(a1)
      || ((v21 = *(HWND (__fastcall **)(CMultitaskingViewElementBase *__hidden))(*(_QWORD *)a1 + 328LL),
           v21 != CMultitaskingViewElementBase::GetRootWindow)
        ? (v21 != CMultitaskingViewFrameElement::GetRootWindow
         ? (RootWindow = v21((CMultitaskingViewElementBase *)a1))
         : (RootWindow = CMultitaskingViewFrameElement::GetRootWindow((CMultitaskingViewFrameElement *)a1)))
        : (RootWindow = CMultitaskingViewElementBase::GetRootWindow((CMultitaskingViewElementBase *)a1)),
          !RootWindow) )
    {
LABEL_37:
      if ( v5->x < v5[1].x && v5->y < v5[1].y )
      {
        v36 = a1[10];
        if ( v36 )
        {
          v37 = *(void (__fastcall **)(struct tagPOINT, struct tagPOINT *, _QWORD, __int64))(**(_QWORD **)&v36 + 24LL);
          if ( (char *)v37 == (char *)CDCompAbstractThumbnail::SetRect )
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))CDCompAbstractThumbnail::SetRect)(v36, v5, a3, a4);
          else
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v37)(v36, v5, a3, a4);
        }
        v38 = *(void (__fastcall **)(CGlyphButtonElement *))(*(_QWORD *)a1 + 520LL);
        if ( v38 == CMultitaskingViewElementBase::v_LayoutChildren )
        {
          CMultitaskingViewElementBase::v_LayoutChildren((CGlyphButtonElement *)a1);
        }
        else if ( (char *)v38 == (char *)SwitchItemThumbnailElement::v_LayoutChildren )
        {
          SwitchItemThumbnailElement::v_LayoutChildren(a1, a3, a4);
        }
        else if ( (char *)v38 == (char *)CSwitchItemElement::v_LayoutChildren )
        {
          CSwitchItemElement::v_LayoutChildren(a1, a3, a4);
        }
        else
        {
          ((void (__fastcall *)(struct tagPOINT *, _QWORD, __int64))v38)(a1, a3, a4);
        }
        if ( a1[11].x == 1 )
          CMultitaskingViewElementBase::_PointerMove((CMultitaskingViewElementBase *)a1, a1 + 17);
      }
      return;
    }
    v23 = *a1;
    pProvider = 0LL;
    v24 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *__hidden, GUID *, void **))(*(_QWORD *)&v23 + 376LL);
    if ( v24 == CMultitaskingViewElementBase::GetAccessibleObject )
      AccessibleObject = CMultitaskingViewElementBase::GetAccessibleObject(
                           (CMultitaskingViewElementBase *)a1,
                           &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                           (void **)&pProvider);
    else
      AccessibleObject = v24(
                           (CMultitaskingViewElementBase *)a1,
                           &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                           (void **)&pProvider);
    if ( AccessibleObject < 0 )
    {
LABEL_34:
      v34 = pProvider;
      if ( pProvider )
      {
        pProvider = 0LL;
        v35 = (void (*)(void))v34->lpVtbl->Release;
        if ( (char *)v35 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v34,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        else
          v35();
      }
      goto LABEL_37;
    }
    v26 = pvarg.lVal - *(_DWORD *)&pvarg.vt;
    v27 = (double)*(int *)&pvarg.vt;
    pvar.vt = 0;
    pvarg.vt = 0;
    prgn[0] = v27;
    prgn[1] = (double)(int)pvarg.decVal.Hi32;
    v28 = _mm_cvtsi32_si128(a2[1]);
    prgn[2] = (double)v26;
    v29 = a2[2] - *a2;
    prgn[3] = (double)(pvarg.cyVal.Hi - pvarg.decVal.Hi32);
    v30 = (double)*a2;
    *(_QWORD *)&v48[1] = *(_OWORD *)&_mm_cvtepi32_pd(v28);
    v48[0] = v30;
    v31 = _mm_cvtsi32_si128(v29);
    v32 = a2[3] - a2[1];
    *(_QWORD *)&v48[2] = *(_OWORD *)&_mm_cvtepi32_pd(v31);
    v48[3] = (double)v32;
    inited = InitVariantFromDoubleArray(prgn, 4u, &pvar);
    if ( inited < 0 )
    {
      v39 = 191LL;
    }
    else
    {
      inited = InitVariantFromDoubleArray(v48, 4u, &pvarg);
      if ( inited < 0 )
      {
        v39 = 192LL;
      }
      else
      {
        newValue = pvarg;
        oldValue = pvar;
        inited = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30001, &oldValue, &newValue);
        if ( inited >= 0 )
        {
LABEL_33:
          VariantClear(&pvarg);
          VariantClear(&pvar);
          goto LABEL_34;
        }
        v39 = 194LL;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v39,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)(unsigned int)inited,
      (int)v40);
    goto LABEL_33;
  }
}
