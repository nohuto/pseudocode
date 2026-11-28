/*
 * XREFs of ?SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x1800A94B0
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x1800847E0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherTipContextMenu::SetSite(
        CLauncherTipContextMenu *this,
        CPenWorkspaceExperienceManager *punkSite)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // r14
  char v5; // bp
  LANGID ThreadUILanguage_0; // ax
  IShellTaskScheduler *ptr; // rcx
  HMENU__ *hMenu; // rcx
  HMENU__ *hMenuShutdown; // rcx
  HWND__ *hwnd; // rcx

  p_spunkSite = &this->_spunkSite;
  if ( this->_spunkSite.ptr_ || (v5 = 1, !punkSite) )
    v5 = 0;
  if ( p_spunkSite->ptr_ && !punkSite )
  {
    if ( this->_spScheduler.ptr_ )
    {
      this->_fTasksCancelled = 1;
      this->_spScheduler.ptr_->RemoveTasks(this->_spScheduler.ptr_, &GUID_NULL, -1uLL, 0);
      ptr = this->_spScheduler.ptr_;
      if ( ptr )
      {
        this->_spScheduler.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    hMenu = this->_hMenu;
    if ( hMenu )
    {
      DestroyMenu(hMenu);
      this->_hMenu = 0LL;
    }
    hMenuShutdown = this->_hMenuShutdown;
    if ( hMenuShutdown )
    {
      DestroyMenu(hMenuShutdown);
      this->_hMenuShutdown = 0LL;
    }
    hwnd = this->_hwnd;
    if ( hwnd )
    {
      DestroyWindow(hwnd);
      this->_hwnd = 0LL;
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, punkSite);
  if ( v5 )
  {
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    this->_fIsRTL = IsBiDiLocale(ThreadUILanguage_0) != 0;
  }
  return 0LL;
}
