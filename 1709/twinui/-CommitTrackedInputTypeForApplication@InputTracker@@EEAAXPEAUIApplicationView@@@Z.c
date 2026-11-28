/*
 * XREFs of ?CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z @ 0x1803EEE60
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 */

void __fastcall InputTracker::CommitTrackedInputTypeForApplication(
        InputTracker *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *view)
{
  InputTrackerType m_trackingInputType; // eax

  if ( (unsigned int)SHIsSameObject_4(
                       view,
                       (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->m_trackingView.ptr_) )
  {
    m_trackingInputType = this->m_trackingInputType;
    this->m_trackingInputType = None;
    this->m_lastCommitedInputType = m_trackingInputType;
  }
}
