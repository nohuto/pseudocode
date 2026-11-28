/*
 * XREFs of ?CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z @ 0x1804248C0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 */

void __fastcall InputTracker::CommitTrackedInputTypeForApplication(
        InputTracker *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view)
{
  InputTrackerType m_trackingInputType; // eax

  if ( (unsigned int)SHIsSameObject_4(
                       view,
                       (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_trackingView.ptr_) )
  {
    m_trackingInputType = this->m_trackingInputType;
    this->m_trackingInputType = None;
    this->m_lastCommitedInputType = m_trackingInputType;
  }
}
