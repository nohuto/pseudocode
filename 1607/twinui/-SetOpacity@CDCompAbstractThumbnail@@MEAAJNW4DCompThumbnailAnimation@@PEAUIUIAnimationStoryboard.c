/*
 * XREFs of ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780
 * Callers:
 *     ?FinishAnimateVisibleSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180010590 (-FinishAnimateVisibleSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitch.c)
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?SetOpacity@CMultitaskingViewElementBase@@UEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180012310 (-SetOpacity@CMultitaskingViewElementBase@@UEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?Hide@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800126D0 (-Hide@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180015038 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1800228E8 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NPEAUIDCompThumbnail@@PEAPEAU3@@Z @ 0x180041DA0 (-s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NP.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800A6D30 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?Repaint@CGlyphButtonElement@@UEAAXXZ @ 0x1800B1690 (-Repaint@CGlyphButtonElement@@UEAAXXZ.c)
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800B1C58 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x180142CB0 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 * Callees:
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F65C (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A8730 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800A9884 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1800ACDB0 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180345D98 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetOpacity(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // xmm1_8
  CDCompAbstractThumbnail *v5; // rsi
  unsigned int v7; // r15d
  void (__fastcall *v9)(__int64); // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  int inited; // eax
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  __int64 v18; // rdx
  struct IUIAnimationStoryboard2 *v19; // rbx
  CSwitchThumbnailDeviceManager *v20; // rcx
  void (*v21)(void); // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v25; // [rsp+20h] [rbp-40h]
  __int64 v26; // [rsp+40h] [rbp-20h]
  __int64 v27; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IUIAnimationStoryboard2 *v29; // [rsp+90h] [rbp+30h] BYREF
  __int64 v30; // [rsp+98h] [rbp+38h] BYREF

  v30 = v4;
  v5 = (CDCompAbstractThumbnail *)(a1 - 16);
  v26 = a1 - 16;
  v7 = a3;
  if ( a1 != 16 )
  {
    v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL);
    v10 = a1 - 16;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v10);
    else
      v9(v10);
  }
  v11 = *((_QWORD *)v5 + 55);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*((_QWORD *)v5 + 55));
  v27 = v11;
  v12 = v11;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = v11;
  }
  if ( v12 )
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v12 + 24LL))(v12, &GUID_NULL);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v7 )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v5, a2, a3);
    if ( inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x145,
        (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)inited,
        v25);
  }
  if ( *(_QWORD *)(a1 + 488) )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
    v17 = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v5, &v29, v7, a4);
    v16 = v17;
    if ( v17 >= 0 )
    {
      v19 = v29;
      v17 = CDCompAbstractThumbnail::_AddTransition(
              v5,
              v7,
              2LL,
              v29,
              *(struct IUIAnimationVariable2 **)(a1 + 488),
              (double *)&v30,
              1u);
      v16 = v17;
      if ( v17 >= 0 )
      {
        v20 = *(CSwitchThumbnailDeviceManager **)(a1 + 424);
        v21 = *(void (**)(void))(*(_QWORD *)v20 + 64LL);
        if ( (char *)v21 == (char *)CSwitchThumbnailDeviceManager::GetAnimationTime )
          CSwitchThumbnailDeviceManager::GetAnimationTime(v20);
        else
          v21();
        v17 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))v19->lpVtbl->Schedule)(
                v19,
                v22,
                0LL);
        v16 = v17;
        if ( v17 >= 0 )
          goto LABEL_29;
        v18 = 338LL;
      }
      else
      {
        v18 = 337LL;
      }
    }
    else
    {
      v18 = 336LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v17,
      v25);
LABEL_29:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
    goto LABEL_30;
  }
  v14 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(a1 + 544) = v30;
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
  v16 = v15;
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v15,
      v25);
LABEL_30:
  v23 = v27;
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 32LL))(v27, 0LL);
    v23 = v27;
  }
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  return v16;
}
