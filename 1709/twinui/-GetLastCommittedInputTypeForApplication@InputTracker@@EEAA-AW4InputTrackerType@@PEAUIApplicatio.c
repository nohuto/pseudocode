/*
 * XREFs of ?GetLastCommittedInputTypeForApplication@InputTracker@@EEAA?AW4InputTrackerType@@PEAUIApplicationView@@@Z @ 0x1803EEE90
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 */

__int64 __fastcall InputTracker::GetLastCommittedInputTypeForApplication(
        InputTracker *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *view)
{
  if ( (unsigned int)SHIsSameObject_4(
                       view,
                       (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->m_trackingView.ptr_) )
    return (unsigned int)this->m_lastCommitedInputType;
  else
    return 0LL;
}
