/*
 * XREFs of ??0ViewInfo@NotesManager@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18031660C
 * Callers:
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18031629C (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall NotesManager::ViewInfo::ViewInfo(
        NotesManager::ViewInfo *this,
        IAppLayoutItem *view,
        const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *frameWrapper)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_m_view; // rcx

  _InterlockedExchange((volatile __int32 *)this, 0);
  _InterlockedExchange((volatile __int32 *)&this->m_shown, 0);
  _InterlockedExchange((volatile __int32 *)&this->m_hidden, 0);
  _InterlockedExchange((volatile __int32 *)&this->m_defaultFocus, 1);
  _InterlockedExchange((volatile __int32 *)&this->m_wasFocussedOnce, 0);
  *(_WORD *)&this->m_isReadyForShow = 0;
  p_m_view = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_view;
  p_m_view->ptr_ = view;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_m_view);
  this->m_frameWrapper = (Microsoft::WRL::ComPtr<IApplicationFrameWrapper>)frameWrapper->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_frameWrapper);
  this->m_lastNotifiedSize.cx = 0;
  this->m_lastNotifiedSize.cy = 0;
  this->m_lastNotifiedPos.x = 0;
  this->m_lastNotifiedPos.y = 0;
  this->m_lock.m_SRWLock.Value = 0LL;
}
