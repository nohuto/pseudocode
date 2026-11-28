/*
 * XREFs of ?BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x180015870
 * Callers:
 *     ?AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180016AA0 (-AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1800196F4 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWeakRef@MultitaskingViewAnimationCoordinatorBase@@UEAA?AV?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@XZ @ 0x180010BA0 (-GetWeakRef@MultitaskingViewAnimationCoordinatorBase@@UEAA-AV-$ComPtr@UIWeakReference@WeakRefere.c)
 *     ?SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PEAUIAnimatableMultitaskingViewFrame@@PEAUIDCompThumbnail@@@Z @ 0x180010C70 (-SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PE.c)
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?SetAnimationData@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCoordinator@@@@UEAAXPEAUISwitchThumbnailFactory@@PEAUIAnimatableMultitaskingViewFrame@@PEAUIDCompThumbnail@@@Z @ 0x180013BD0 (-SetAnimationData@-$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCo.c)
 *     ??$As@UIFrameElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800145C8 (--$As@UIFrameElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?GetRootThumbnail@CMultitaskingViewFrameElement@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x1800152C0 (-GetRootThumbnail@CMultitaskingViewFrameElement@@UEAAJPEAPEAUIDCompThumbnail@@@Z.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800166FC (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD5D0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2F90 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::BeginAnimation(
        CMultitaskingViewFrame *this,
        struct IFrameLevelAnimationCoordinator *a2)
{
  __int64 *(__fastcall *v4)(__int64, __int64 *); // rax
  __int64 *WeakRef; // rax
  int v6; // eax
  unsigned int v7; // ebx
  CMultitaskingViewFrameElement *v8; // rbx
  __int64 (__fastcall *v9)(CMultitaskingViewFrameElement *, struct IDCompThumbnail **); // rax
  int RootThumbnail; // eax
  CSwitchThumbnailFactory *v11; // rbx
  __int64 (__usercall *v12)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **); // rax
  int EmptyThumbnail; // eax
  struct ISwitchThumbnailFactory *v14; // rdx
  void (__fastcall *v15)(MultitaskingViewAnimationCoordinatorBase *, struct ISwitchThumbnailFactory *, struct IAnimatableMultitaskingViewFrame *, struct IDCompThumbnail *); // rax
  __int64 (__fastcall *v16)(CSwitchItemElement **); // rax
  int v17; // eax
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-18h]
  void **v21; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  struct IDCompThumbnail *v23; // [rsp+60h] [rbp+28h] BYREF
  struct IDCompThumbnail *v24; // [rsp+68h] [rbp+30h] BYREF
  struct tagSIZE v25; // [rsp+70h] [rbp+38h] BYREF
  CMultitaskingViewFrameElement *v26; // [rsp+78h] [rbp+40h] BYREF

  v4 = *(__int64 *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL);
  if ( v4 == MultitaskingViewAnimationCoordinatorBase::GetWeakRef )
    WeakRef = MultitaskingViewAnimationCoordinatorBase::GetWeakRef((__int64)a2, (__int64 *)&v25);
  else
    WeakRef = v4((__int64)a2, (__int64 *)&v25);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((char *)this + 2496, WeakRef);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&v25);
  if ( !*((_QWORD *)this + 313) )
  {
    v7 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x278,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)0x8007139FLL,
      v20);
    return v7;
  }
  v26 = 0LL;
  v6 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IFrameElement>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 313,
         (__int64 *)&v26);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27B,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v6,
      v20);
    goto LABEL_18;
  }
  v24 = 0LL;
  v8 = v26;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v9 = *(__int64 (__fastcall **)(CMultitaskingViewFrameElement *, struct IDCompThumbnail **))(*(_QWORD *)v8 + 40LL);
  if ( v9 == CMultitaskingViewFrameElement::GetRootThumbnail )
    RootThumbnail = CMultitaskingViewFrameElement::GetRootThumbnail(v8, &v24);
  else
    RootThumbnail = v9(v8, &v24);
  v7 = RootThumbnail;
  if ( RootThumbnail < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27E,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)RootThumbnail,
      v20);
    goto LABEL_17;
  }
  v23 = 0LL;
  v11 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 308);
  v25 = (struct tagSIZE)0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v12 = *(__int64 (__usercall **)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **))(*(_QWORD *)v11 + 112LL);
  if ( v12 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
  {
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       v11,
                       v24,
                       v25,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (void **)&v23);
  }
  else
  {
    v21 = (void **)&v23;
    EmptyThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v12)(
                       v11,
                       v24,
                       v25,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  }
  v7 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    v19 = 641LL;
  }
  else
  {
    v14 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 308);
    v15 = *(void (__fastcall **)(MultitaskingViewAnimationCoordinatorBase *, struct ISwitchThumbnailFactory *, struct IAnimatableMultitaskingViewFrame *, struct IDCompThumbnail *))(*(_QWORD *)a2 + 80LL);
    if ( v15 == SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>::SetAnimationData )
    {
      SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>::SetAnimationData(
        a2,
        v14,
        this,
        v23);
    }
    else if ( v15 == MultitaskingViewAnimationCoordinatorBase::SetAnimationData )
    {
      MultitaskingViewAnimationCoordinatorBase::SetAnimationData(a2, v14, this, v23);
    }
    else
    {
      v15(a2, v14, this, v23);
    }
    v16 = *(__int64 (__fastcall **)(CSwitchItemElement **))(*(_QWORD *)a2 + 72LL);
    if ( v16 == MultitaskingViewAnimationCoordinatorBase::BeginAnimation )
      v17 = MultitaskingViewAnimationCoordinatorBase::BeginAnimation((CSwitchItemElement **)a2);
    else
      v17 = v16((CSwitchItemElement **)a2);
    v7 = v17;
    if ( v17 >= 0 )
      goto LABEL_16;
    v19 = 643LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
    (const char *)v7,
    (int)v21);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return v7;
}
