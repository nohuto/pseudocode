/*
 * XREFs of ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A4630
 * Callers:
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x1802A63C4 (-_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z.c)
 *     ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x1803ECD70 (-AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803EE154 (-_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geome.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
        Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> > p)
{
  IMultitaskingViewTaskScheduler *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(IMultitaskingViewServiceProvider *, GUID *, Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2,
           p.ptr_);
}
