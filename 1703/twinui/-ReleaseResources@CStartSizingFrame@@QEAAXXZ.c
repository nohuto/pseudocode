/*
 * XREFs of ?ReleaseResources@CStartSizingFrame@@QEAAXXZ @ 0x1800163A8
 * Callers:
 *     ?OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018CE0 (-OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Close@CStartExperienceManager@@UEAAJXZ @ 0x180260040 (-Close@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnViewDestroyed@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180260570 (-OnViewDestroyed@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?ClearDCompResources@CStartSizingFrame@@AEAAXXZ @ 0x180016350 (-ClearDCompResources@CStartSizingFrame@@AEAAXXZ.c)
 */

void __fastcall CStartSizingFrame::ReleaseResources(CStartSizingFrame *this)
{
  if ( this->m_isInitialized )
  {
    PostMessageW(this->_hwnd, 0x10u, 0LL, 0LL);
    this->_hwnd = 0LL;
    this->m_view = 0LL;
    CStartSizingFrame::ClearDCompResources(this);
    this->m_isInitialized = 0;
  }
}
