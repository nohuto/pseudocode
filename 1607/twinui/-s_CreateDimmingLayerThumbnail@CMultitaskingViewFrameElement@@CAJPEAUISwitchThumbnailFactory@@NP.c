/*
 * XREFs of ?s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NPEAUIDCompThumbnail@@PEAPEAU3@@Z @ 0x180041DA0
 * Callers:
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180015038 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x18013FB70 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD990 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::s_CreateDimmingLayerThumbnail(
        struct ISwitchThumbnailFactory *a1,
        double a2,
        struct IDCompThumbnail *a3,
        struct IDCompThumbnail **a4)
{
  unsigned int v7; // eax
  __int64 (__usercall *v8)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, unsigned int@<r8d>, struct tagSIZE@<r9>, const struct _GUID *, void **); // r10
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(void *, _QWORD, _QWORD, _QWORD); // rax
  int v12; // eax
  __int64 v14; // rdx
  GUID *v15; // [rsp+20h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  void *v17; // [rsp+70h] [rbp+20h] BYREF
  struct tagSIZE v18; // [rsp+80h] [rbp+30h]

  *a4 = 0LL;
  v17 = 0LL;
  v18 = (struct tagSIZE)0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  CImmersiveColor::GetColor(171LL);
  v8 = *(__int64 (__usercall **)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, unsigned int@<r8d>, struct tagSIZE@<r9>, const struct _GUID *, void **))(*(_QWORD *)a1 + 96LL);
  v15 = &GUID_47267895_a4f8_4012_9e98_087c619e7cfc;
  if ( v8 == CSwitchThumbnailFactory::CreateSolidColorThumbnail )
    v9 = CSwitchThumbnailFactory::CreateSolidColorThumbnail(
           a1,
           a3,
           v7,
           v18,
           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           &v17);
  else
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v8)(a1, a3, v7, v18);
  v10 = v9;
  if ( v9 < 0 )
  {
    v14 = 861LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)v10,
      (int)v15);
    goto LABEL_8;
  }
  v11 = *(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v17 + 32LL);
  if ( (char *)v11 == (char *)CDCompAbstractThumbnail::SetOpacity )
    v12 = CDCompAbstractThumbnail::SetOpacity(v17, CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
  else
    v12 = v11(v17, CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
  v10 = v12;
  if ( v12 < 0 )
  {
    v14 = 863LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
  v10 = 0;
  *a4 = (struct IDCompThumbnail *)v17;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v10;
}
