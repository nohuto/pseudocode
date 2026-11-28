/*
 * XREFs of ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x180215ED8
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x18020FDD0 (-LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z.c)
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x180210590 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 *     ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x180210750 (-LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRAN.c)
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x1802108D0 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x180210AB0 (-LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANS.c)
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180211340 (-LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportDat.c)
 *     ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180212250 (-LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAU.c)
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1802129F0 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180212BF0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180213950 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::_GetCurrentViewMode(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService *v1; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwViewMode; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwViewMode,
    &this->_srwViewMode.SRWLock_);
  LODWORD(v1) = v1->_viewMode;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwViewMode);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwViewMode);
  return (unsigned int)v1;
}
