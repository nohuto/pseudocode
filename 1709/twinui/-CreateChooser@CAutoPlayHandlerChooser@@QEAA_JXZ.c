/*
 * XREFs of ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1801BA408
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x1801C1780 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1801C1850 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18016F158 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801BCEB8 (-_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1801BD76C (-_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804719C0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::CreateChooser(CAutoPlayHandlerChooser *this)
{
  if ( CDUIResourceManager::InitThread(&g_AutoPlayDUILifetimeManager, 0x10002u, DRMIF_DEFAULT) >= 0 )
  {
    if ( (int)RegisterPVLBehaviorFactory() >= 0
      && CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(this) >= 0
      && CDUIResourceManager::CreateElement(&g_AutoPlayDUILifetimeManager, L"main", 0LL, 0LL, 0LL, &this->_peRoot) >= 0
      && CSafeElementListenerPtr<DirectUI::Element>::AssignListener(&this->_spListener, this->_peRoot, this) >= 0 )
    {
      CAutoPlayHandlerChooser::_SetTitle(this);
      this->OnInitDialog(this, 0LL, 0LL);
      StartMessagePump();
      if ( this->_spSystemToastPrompt.ptr_ )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0xAu, WPP_32bad7c44d503eb596e8ad0bc49833c1_Traceguids);
        }
        this->_spSystemToastPrompt.ptr_->Hide(this->_spSystemToastPrompt.ptr_);
      }
    }
    CDUIResourceManager::UninitThread(&g_AutoPlayDUILifetimeManager);
  }
  return 0LL;
}
