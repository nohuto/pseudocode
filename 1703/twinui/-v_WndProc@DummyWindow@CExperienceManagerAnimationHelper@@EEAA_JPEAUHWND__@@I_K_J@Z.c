/*
 * XREFs of ?v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009A110
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VDummyWindow@CExperienceManagerAnimationHelper@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180099F40 (-s_WndProcBase@-$CWRLImpWndProc@VDummyWindow@CExperienceManagerAnimationHelper@@@@KA_JPEAUHWND__.c)
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIDWMStoryboardListener@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIDWMStoryboardListener@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C620 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIDWMStoryboardListener@@@WRL@Microsoft@@@Details@WRL@Micros.c)
 *     ?OnStoryboardCompleted@CStartExperienceManager@@UEAAXXZ @ 0x180018FB0 (-OnStoryboardCompleted@CStartExperienceManager@@UEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CExperienceManagerAnimationHelper::DummyWindow::v_WndProc(
        CExperienceManagerAnimationHelper::DummyWindow *this,
        HWND window,
        UINT message,
        WPARAM wparam,
        LPARAM lparam)
{
  __int64 v5; // rbx
  void (*OnStoryboardCompleted)(void); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IDWMStoryboardListener> listener; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v11; // [rsp+38h] [rbp-10h]

  v10 = -2LL;
  if ( message != 810 )
    return DefWindowProcW(window, message, wparam, lparam);
  v5 = 0LL;
  if ( (_DWORD)lparam == 4 )
  {
    listener.ptr_ = 0LL;
    v11 = &v8;
    v8.ptr_ = (IAppLayoutItem *)this->CWRLImpWndProc<CExperienceManagerAnimationHelper::DummyWindow>::__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDWMStoryboardListener>>>(
                (Microsoft::WRL::WeakRef)&v8,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDWMStoryboardListener> >)&listener) >= 0 )
    {
      OnStoryboardCompleted = (void (*)(void))listener.ptr_->OnStoryboardCompleted;
      if ( (char *)OnStoryboardCompleted == (char *)CStartExperienceManager::OnStoryboardCompleted )
        CStartExperienceManager::OnStoryboardCompleted((CStartExperienceManager *)listener.ptr_);
      else
        OnStoryboardCompleted();
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&listener);
  }
  return v5;
}
