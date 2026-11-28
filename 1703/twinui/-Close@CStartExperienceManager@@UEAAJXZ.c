/*
 * XREFs of ?Close@CStartExperienceManager@@UEAAJXZ @ 0x180260040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReleaseResources@CStartSizingFrame@@QEAAXXZ @ 0x1800163A8 (-ReleaseResources@CStartSizingFrame@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartExperienceManager::Close(CStartExperienceManager *this)
{
  if ( LODWORD(this->_viewExperience._launchPriorityUnboostTimer.m_ptr) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_viewExperience._importanceOptions + 32LL))(*(_QWORD *)&this->_viewExperience._importanceOptions);
    LODWORD(this->_viewExperience._launchPriorityUnboostTimer.m_ptr) = 0;
  }
  if ( HIDWORD(this->_viewExperience._launchPriorityUnboostTimer.m_ptr) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_viewExperience._importanceOptions + 32LL))(*(_QWORD *)&this->_viewExperience._importanceOptions);
    HIDWORD(this->_viewExperience._launchPriorityUnboostTimer.m_ptr) = 0;
  }
  if ( LODWORD(this->_viewExperience._agileUnboost.ptr_) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_viewExperience._importanceOptions + 32LL))(*(_QWORD *)&this->_viewExperience._importanceOptions);
    LODWORD(this->_viewExperience._agileUnboost.ptr_) = 0;
  }
  CStartSizingFrame::ReleaseResources((CStartSizingFrame *)&this->m_crashDetector.m_VEPipeClosedWnfSubscription);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_viewExperience._importanceOptions);
  return 0LL;
}
