/*
 * XREFs of ?Hide@AppResizeView@@UEAAX_N@Z @ 0x180432240
 * Callers:
 *     ?CancelResize@AppResizeView@@AEAAXXZ @ 0x18043200C (-CancelResize@AppResizeView@@AEAAXXZ.c)
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x180432094 (-CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x180432240 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_efd0a2201cba9b434f5cd15cf706417f___::Run @ 0x180432C00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_efd0a2201cba9b434f5cd15cf706417f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UITabletModeViewManager@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042C928 (--$As@UITabletModeViewManager@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___ @ 0x180431C60 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x180432240 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppResizeView@@@WRL@Microsoft@@IEAAKXZ @ 0x180432838 (-InternalRelease@-$ComPtr@VAppResizeView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AppResizeView::Hide(AppResizeView *this, bool async)
{
  Microsoft::WRL::ComPtr<IAppResizeData> *p_m_appResizeData; // rsi
  AppResizeView *ptr; // rax
  char v5; // di
  unsigned int v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  HRESULT v8; // eax
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<AppResizeView> spThis; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModeViewManager> tabletModeViewManager; // [rsp+50h] [rbp+18h] BYREF
  AppResizeView::Hide::__l9::<lambda_efd0a2201cba9b434f5cd15cf706417f> dwMillisecondsFromNow; // [rsp+58h] [rbp+20h] BYREF

  if ( async )
  {
    p_m_appResizeData = &this->m_appResizeData;
    if ( !this->m_appResizeData.ptr_ )
    {
      ptr = (AppResizeView *)((char *)this - 24);
      v5 = 1;
      spThis.ptr_ = (AppResizeView *)((char *)this - 24);
      if ( this != (AppResizeView *)24 )
      {
        _InterlockedAdd(&ptr->refcount_, 1u);
        ptr = spThis.ptr_;
      }
      dwMillisecondsFromNow.spThis.ptr_ = ptr;
      if ( ptr )
        _InterlockedAdd(&ptr->refcount_, 1u);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->m_appResizeData);
      v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___(
             v7,
             v6,
             &p_m_appResizeData->ptr_,
             &dwMillisecondsFromNow);
      if ( v8 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::_Log_Hr(retaddr, 0xAFu, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v8);
      Microsoft::WRL::ComPtr<AppResizeView>::InternalRelease(&dwMillisecondsFromNow.spThis);
      if ( v5 )
        AppResizeView::Hide(this, 0);
      Microsoft::WRL::ComPtr<AppResizeView>::InternalRelease(&spThis);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->m_appResizeData);
    tabletModeViewManager.ptr_ = 0LL;
    v9 = Microsoft::WRL::ComPtr<IUnknown>::As<ITabletModeViewManager>(
           (Microsoft::WRL::ComPtr<IUnknown> *)&this[-1].m_appViewCollectionCookie,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITabletModeViewManager> >)&tabletModeViewManager);
    if ( v9 >= 0 )
      tabletModeViewManager.ptr_->HideAppResizeView(tabletModeViewManager.ptr_);
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0xBBu, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeViewManager);
  }
}
