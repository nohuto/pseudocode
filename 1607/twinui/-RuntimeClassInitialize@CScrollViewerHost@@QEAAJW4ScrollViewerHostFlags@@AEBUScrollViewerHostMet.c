/*
 * XREFs of ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801410D4
 * Callers:
 *     ??$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewerHost@@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18018F9A0 (--$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800163EC (-CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerF.c)
 *     ?Initialize@?$CWeakRefSource@VCScrollViewerHost@@@WeakReference@@QEAAJPEAVCScrollViewerHost@@@Z @ 0x18003D09C (-Initialize@-$CWeakRefSource@VCScrollViewerHost@@@WeakReference@@QEAAJPEAVCScrollViewerHost@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A1850 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD5D0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ @ 0x180141020 (-UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801416E4 (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1801896A4 (-LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEX.c)
 *     ?CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18018FE1C (-CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElem.c)
 *     ??B?$HighContrastAwareOpacity@N@@QEBANXZ @ 0x1801930E4 (--B-$HighContrastAwareOpacity@N@@QEBANXZ.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewerHost::RuntimeClassInitialize(
        unsigned int *a1,
        unsigned int a2,
        __int64 a3,
        _OWORD *a4,
        struct IMultitaskingViewElement *a5,
        __int64 a6,
        __int64 a7,
        CSwitchThumbnailFactory *a8)
{
  void **v9; // rbx
  char v10; // r12
  __int128 v11; // xmm1
  struct IMultitaskingViewElement *v12; // rax
  __int128 v13; // xmm1
  CSwitchThumbnailFactory *v14; // r15
  __int64 (__fastcall *v15)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rax
  int EmptyThumbnail; // eax
  unsigned int v17; // ebx
  int DWriteTextFormat; // eax
  LANGID ThreadUILanguage_0; // ax
  struct tagSIZE v20; // rbx
  unsigned int *v21; // rdi
  int Instance; // eax
  struct IMultitaskingViewElement *v23; // rdx
  __int64 (__fastcall *v24)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rax
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  __int64 (__fastcall *v28)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rax
  int v29; // eax
  void (*v30)(void); // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rdx
  unsigned __int64 v36; // r9
  int v37; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct tagSIZE v39; // [rsp+70h] [rbp+30h] BYREF

  v9 = (void **)(a1 + 20);
  *(_OWORD *)(a1 + 54) = *(_OWORD *)a3;
  v10 = a2;
  v11 = *(_OWORD *)(a3 + 16);
  v39 = (struct tagSIZE)0x100000001LL;
  *(_OWORD *)(a1 + 58) = v11;
  *(_OWORD *)(a1 + 62) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a1 + 66) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(a1 + 70) = *(_OWORD *)(a3 + 64);
  *(_OWORD *)(a1 + 74) = *(_OWORD *)(a3 + 80);
  *(_OWORD *)(a1 + 78) = *(_OWORD *)(a3 + 96);
  *(_OWORD *)(a1 + 82) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(a1 + 86) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a1 + 90) = *(_OWORD *)(a3 + 144);
  *((_QWORD *)a1 + 47) = *(_QWORD *)(a3 + 160);
  v12 = a5;
  *(_OWORD *)(a1 + 97) = *a4;
  *(_OWORD *)(a1 + 102) = *(_OWORD *)v12;
  v13 = *((_OWORD *)v12 + 1);
  a1[96] = a2;
  *(_OWORD *)(a1 + 106) = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 10);
  v14 = a8;
  v15 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a8 + 112LL);
  if ( v15 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       a8,
                       0LL,
                       v39,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       v9);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v15)(
                       a8,
                       0LL,
                       v39,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v17 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
      (const char *)(unsigned int)EmptyThumbnail);
    return v17;
  }
  if ( (v10 & 1) != 0 )
  {
    a8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
    DWriteTextFormat = DWriteCreateFactory(0LL, &GUID_0439fc60_ca44_4994_8dee_3a9af7b732ec, &a8);
    v17 = DWriteTextFormat;
    if ( DWriteTextFormat < 0 )
    {
      v32 = 76LL;
    }
    else
    {
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      IsBiDiLocale(ThreadUILanguage_0);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)a1 + 57);
      v37 = 2;
      DWriteTextFormat = DWriteUtil::LoadDWriteTextFormat(a8, L"Segoe MDL2 Assets", 400LL);
      v17 = DWriteTextFormat;
      if ( DWriteTextFormat < 0 )
      {
        v32 = 86LL;
      }
      else
      {
        DWriteTextFormat = WeakReference::CWeakRefSource<CScrollViewerHost>::Initialize(
                             (__int64)(a1 + 116),
                             (__int64)a1);
        v17 = DWriteTextFormat;
        if ( DWriteTextFormat >= 0 )
        {
          v39 = (struct tagSIZE)*((_QWORD *)a1 + 58);
          v20 = v39;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v39);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(a1 + 112);
          v21 = a1 + 54;
          Instance = CScrollButtonContainer_CreateInstance(
                       (__int64)(a1 + 54),
                       (unsigned __int8)(v10 & 2) >> 1,
                       v20,
                       *((_QWORD *)a1 + 57),
                       v14,
                       v37,
                       a1 + 112,
                       a1 + 114);
          v17 = Instance;
          if ( Instance < 0 )
          {
            v33 = (unsigned int)Instance;
            v34 = 98LL;
          }
          else
          {
            v23 = (struct IMultitaskingViewElement *)*((_QWORD *)a1 + 56);
            v24 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)a1 + 64LL);
            if ( v24 == CMultitaskingViewElementBase::AddChild )
              v25 = CMultitaskingViewElementBase::AddChild((CMultitaskingViewElementBase *)a1, v23);
            else
              v25 = v24((CMultitaskingViewElementBase *)a1, v23);
            v17 = v25;
            if ( v25 >= 0 )
            {
              Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease((__int64 *)&v39);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
              goto LABEL_13;
            }
            v33 = (unsigned int)v25;
            v34 = 100LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v34,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
            (const char *)v33);
          Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease((__int64 *)&v39);
LABEL_35:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
          return v17;
        }
        v32 = 88LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
      (const char *)(unsigned int)DWriteTextFormat);
    goto LABEL_35;
  }
  v21 = a1 + 54;
LABEL_13:
  a5 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&a5);
  HighContrastAwareOpacity<double>::operator double(v21);
  v27 = CScrollViewer_CreateInstance(a1 + 97, v26, a1[58], (unsigned __int8)(v10 & 2) >> 1, a7, v14);
  v17 = v27;
  if ( v27 < 0 )
  {
    v35 = 106LL;
LABEL_40:
    v36 = (unsigned int)v27;
    goto LABEL_41;
  }
  v28 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)a1 + 64LL);
  if ( v28 == CMultitaskingViewElementBase::AddChild )
    v29 = CMultitaskingViewElementBase::AddChild((CMultitaskingViewElementBase *)a1, a5);
  else
    v29 = v28((CMultitaskingViewElementBase *)a1, a5);
  v17 = v29;
  if ( v29 >= 0 )
  {
    v27 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>(&a5, a1 + 110);
    v17 = v27;
    if ( v27 >= 0 )
    {
      v30 = *(void (**)(void))(*((_QWORD *)a1 + 25) + 40LL);
      if ( (char *)v30 == (char *)CScrollViewerHost::UpdateScrollButtonEnablement )
        CScrollViewerHost::UpdateScrollButtonEnablement((CScrollViewerHost *)(a1 + 50));
      else
        v30();
      v17 = 0;
      goto LABEL_21;
    }
    v35 = 108LL;
    goto LABEL_40;
  }
  v36 = (unsigned int)v29;
  v35 = 107LL;
LABEL_41:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v35,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
    (const char *)v36);
LABEL_21:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&a5);
  return v17;
}
