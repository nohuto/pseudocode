/*
 * XREFs of ??0CStartSizingFrame@@QEAA@XZ @ 0x1800B6068
 * Callers:
 *     ??0CStartExperienceManager@@QEAA@XZ @ 0x180041E1C (--0CStartExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CStartSizingFrame::CStartSizingFrame(CStartSizingFrame *this)
{
  this->m_stuckPlace = EUITSP_UNKNOWN;
  this->__vftable = (CStartSizingFrame_vtbl *)CStartSizingFrame::`vftable';
  this->_hwnd = 0LL;
  this->m_view = 0LL;
  this->m_callback = 0LL;
  this->m_presentationReadyToken.value = 0LL;
  this->m_backgroundColor = 0;
  this->m_backgroundOpacity = 0.0;
  this->m_dpi = 96;
  memset_0(&this->m_cachedWindowPos, 0, sizeof(this->m_cachedWindowPos));
  this->m_maximumHeightScreenPixels = 0;
  this->m_dCompDevice.ptr_ = 0LL;
  this->m_dXGIDevice.ptr_ = 0LL;
  this->m_dCompTarget.ptr_ = 0LL;
  this->m_dCompRootVisual.ptr_ = 0LL;
  this->m_backgroundSurface.ptr_ = 0LL;
  this->m_backgroundVisual.ptr_ = 0LL;
  InitializeCriticalSectionEx(&this->m_dCompCritSec.cs_, 0, 0);
  this->m_lastRenderedHeight = 0;
  *(_WORD *)&this->m_validCachedWindowPos = 0;
  this->m_isInitialized = 0;
}
