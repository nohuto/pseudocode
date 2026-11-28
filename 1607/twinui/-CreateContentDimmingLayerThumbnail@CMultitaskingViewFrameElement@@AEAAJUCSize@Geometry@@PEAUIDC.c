/*
 * XREFs of ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180015038
 * Callers:
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x18013F4F8 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x18013FB70 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NPEAUIDCompThumbnail@@PEAPEAU3@@Z @ 0x180041DA0 (-s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NP.c)
 *     ??8?$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z @ 0x180044740 (--8-$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD990 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADA40 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x1800AEFB0 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800B0248 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 CMultitaskingViewFrameElement::CreateContentDimmingLayerThumbnail(
        struct tagSIZE a1,
        CDCompCustomPaintThumbnail *a2,
        struct IDCompThumbnail *a3,
        __int64 a4,
        ...)
{
  struct IDCompThumbnail **v4; // rsi
  CDCompCustomPaintThumbnail **v5; // r13
  struct ISwitchThumbnailFactory *v8; // rbx
  float v9; // xmm0_4
  int DimmingLayerThumbnail; // eax
  unsigned int v11; // ebx
  __int64 v13; // r15
  CSwitchThumbnailFactory *v14; // rbx
  __int64 Color; // r8
  __int64 (__usercall *v16)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, unsigned int@<r8d>, struct tagSIZE@<r9>, const struct _GUID *, void **); // rax
  int SolidColorThumbnail; // eax
  struct IDCompThumbnail **v18; // rbx
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(struct IDCompThumbnail **, __int64, _QWORD, _QWORD); // rax
  int v21; // eax
  LONG v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64, struct tagSIZE, __int64); // rax
  int v25; // eax
  __int64 (__fastcall *v26)(CDCompCustomPaintThumbnail *__hidden, void (*)(struct ID2D1DeviceContext *, const struct tagSIZE *, __int64), __int64); // rax
  __int64 v27; // rdx
  int v28; // [rsp+20h] [rbp-20h]
  GUID *v29; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  CDCompCustomPaintThumbnail *v31; // [rsp+88h] [rbp+48h] BYREF
  __int64 v32; // [rsp+98h] [rbp+58h]
  struct IDCompThumbnail **v33; // [rsp+A0h] [rbp+60h] BYREF
  va_list va; // [rsp+A0h] [rbp+60h]
  struct tagSIZE v35; // [rsp+A8h] [rbp+68h] BYREF
  va_list va1; // [rsp+A8h] [rbp+68h]
  va_list va2; // [rsp+B0h] [rbp+70h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v33 = va_arg(va1, struct IDCompThumbnail **);
  va_copy(va2, va1);
  v35 = va_arg(va2, struct tagSIZE);
  v32 = a4;
  v31 = a2;
  v4 = v33;
  v5 = (CDCompCustomPaintThumbnail **)v35;
  *v33 = 0LL;
  *v5 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)&a1 + 340LL) )
  {
    v13 = *(_QWORD *)&a1 + 332LL;
    if ( !(unsigned __int8)HighContrastAwareOpacity<float>::operator==(*(_QWORD *)&a1 + 332LL, *(_QWORD *)&a1 + 344LL) )
    {
      v14 = *(CSwitchThumbnailFactory **)(*(_QWORD *)&a1 + 472LL);
      v33 = 0LL;
      v35 = (struct tagSIZE)0x100000001LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      Color = (unsigned int)CImmersiveColor::GetColor(171LL);
      v16 = *(__int64 (__usercall **)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, unsigned int@<r8d>, struct tagSIZE@<r9>, const struct _GUID *, void **))(*(_QWORD *)v14 + 96LL);
      if ( v16 == CSwitchThumbnailFactory::CreateSolidColorThumbnail )
      {
        SolidColorThumbnail = CSwitchThumbnailFactory::CreateSolidColorThumbnail(
                                v14,
                                a3,
                                Color,
                                v35,
                                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                (void **)va);
      }
      else
      {
        v29 = &GUID_47267895_a4f8_4012_9e98_087c619e7cfc;
        SolidColorThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v16)(v14, a3, Color, v35);
      }
      v11 = SolidColorThumbnail;
      if ( SolidColorThumbnail < 0 )
      {
        v27 = 892LL;
      }
      else
      {
        v18 = v33;
        HighContrastAwareOpacity<float>::operator float(v13);
        v20 = (__int64 (__fastcall *)(struct IDCompThumbnail **, __int64, _QWORD, _QWORD))*((_QWORD *)*v18 + 4);
        if ( (char *)v20 == (char *)CDCompAbstractThumbnail::SetOpacity )
          v21 = CDCompAbstractThumbnail::SetOpacity(v18, v19, 0LL, 0LL);
        else
          v21 = v20(v18, v19, 0LL, 0LL);
        v11 = v21;
        if ( v21 >= 0 )
        {
          v22 = *(_DWORD *)(*(_QWORD *)&a1 + 340LL);
          v31 = 0LL;
          v23 = *(_QWORD *)(*(_QWORD *)&a1 + 472LL);
          v35.cy = v22;
          v35.cx = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          v24 = *(__int64 (__fastcall **)(__int64, __int64, struct tagSIZE, __int64))(*(_QWORD *)v23 + 72LL);
          if ( (char *)v24 == (char *)CSwitchThumbnailFactory::CreateCustomPaintThumbnail )
            v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))CSwitchThumbnailFactory::CreateCustomPaintThumbnail)(
                    v23,
                    v32,
                    v35,
                    3LL);
          else
            v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v24)(v23, v32, v35, 3LL);
          v11 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x385,
              (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
              (const char *)(unsigned int)v25,
              (int)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
          }
          else
          {
            v35 = a1;
            v26 = *(__int64 (__fastcall **)(CDCompCustomPaintThumbnail *__hidden, void (*)(struct ID2D1DeviceContext *, const struct tagSIZE *, __int64), __int64))(*(_QWORD *)v31 + 80LL);
            if ( v26 == CDCompCustomPaintThumbnail::CustomPaint )
              CDCompCustomPaintThumbnail::CustomPaint(
                v31,
                LambdaCustomPaintProc<_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_,ID2D1DeviceContext *>,
                (__int64)va1);
            else
              v26(
                v31,
                LambdaCustomPaintProc<_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_,ID2D1DeviceContext *>,
                (__int64)va1);
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)va);
            *v4 = (struct IDCompThumbnail *)v33;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v31);
            v11 = 0;
            *v5 = v31;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          goto LABEL_19;
        }
        v27 = 893LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
        (const char *)v11,
        (int)v29);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      return v11;
    }
  }
  v8 = *(struct ISwitchThumbnailFactory **)(*(_QWORD *)&a1 + 472LL);
  v9 = HighContrastAwareOpacity<float>::operator float(*(_QWORD *)&a1 + 332LL);
  DimmingLayerThumbnail = CMultitaskingViewFrameElement::s_CreateDimmingLayerThumbnail(v8, v9, a3, v4);
  v11 = DimmingLayerThumbnail;
  if ( DimmingLayerThumbnail < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x374,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)DimmingLayerThumbnail,
      v28);
  return v11;
}
