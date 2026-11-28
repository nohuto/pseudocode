/*
 * XREFs of ?UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ @ 0x180141020
 * Callers:
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801410D4 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 * Callees:
 *     ?SetDisabledButton@CScrollButtonContainer@@UEAAXW4ScrollButton@@@Z @ 0x180014420 (-SetDisabledButton@CScrollButtonContainer@@UEAAXW4ScrollButton@@@Z.c)
 *     ??$As@UIScrollButtonContainer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800146BC (--$As@UIScrollButtonContainer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ?GetScrollPercent@CScrollViewer@@UEAANXZ @ 0x180023B20 (-GetScrollPercent@CScrollViewer@@UEAANXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewerHost::UpdateScrollButtonEnablement(CScrollViewerHost *this)
{
  double ScrollPercent; // xmm0_8
  __int64 (__fastcall ****v3)(_QWORD, GUID *, __int64); // rcx
  int v4; // eax
  CScrollViewer *v5; // rcx
  void (*v6)(void); // rax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, int); // rax
  __int64 v9; // rdx
  double v10; // xmm0_8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  v3 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))((char *)this + 248);
  if ( *v3 )
  {
    v4 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainer>(v3, (__int64)&v12);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA3,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_8;
    }
    v5 = (CScrollViewer *)*((_QWORD *)this + 30);
    v6 = *(void (**)(void))(*(_QWORD *)v5 + 48LL);
    if ( (char *)v6 == (char *)CScrollViewer::GetScrollPercent )
      ScrollPercent = CScrollViewer::GetScrollPercent(v5);
    else
      v6();
    if ( ScrollPercent >= 0.0001 )
    {
      v10 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 48LL))(*((_QWORD *)this + 30));
      v7 = v12;
      v8 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v12 + 24LL);
      v9 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v10 - 100.0) & _xmm) < 0.0001;
    }
    else
    {
      v7 = v12;
      v8 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v12 + 24LL);
      v9 = 2LL;
      if ( v8 == CScrollButtonContainer::SetDisabledButton )
      {
        CScrollButtonContainer::SetDisabledButton(v12, 2);
        goto LABEL_8;
      }
    }
    v8(v7, v9);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
}
