/*
 * XREFs of ?_MaybeDoUpdates@VirtualDesktopThumbnailWindowFilter@@AEAAXXZ @ 0x180316E64
 * Callers:
 *     ?EndUpdates@VirtualDesktopThumbnailWindowFilter@@UEAAXXZ @ 0x180316980 (-EndUpdates@VirtualDesktopThumbnailWindowFilter@@UEAAXXZ.c)
 *     ?ViewVirtualDesktopChanged@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIApplicationView@@@Z @ 0x180316DF0 (-ViewVirtualDesktopChanged@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopThumbnailWindowFilter::_MaybeDoUpdates(VirtualDesktopThumbnailWindowFilter *this)
{
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *parray; // rsi
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *v3; // rbp
  WeakReference::IWeakReference *ptr; // rbx
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilterChanges> strongListener; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->m_pendingUpdateCount && this->m_pendingUpdates )
  {
    parray = this->m_rgListeners._parray;
    v3 = &parray[this->m_rgListeners._celem];
    while ( parray != v3 )
    {
      strongListener.ptr_ = 0LL;
      ptr = parray->ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&strongListener);
      if ( ptr->Get(ptr, &GUID_26416599_c4b3_4461_aa83_8894655817db, (void **)&strongListener.ptr_) >= 0 )
      {
        v5 = strongListener.ptr_->FilterChanged(strongListener.ptr_);
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x6Bu,
            "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
            v5);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&strongListener);
      ++parray;
    }
    this->m_pendingUpdates = 0;
  }
}
