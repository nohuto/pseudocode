/*
 * XREFs of ?DestroyGhostDivider@JointResize@@AEAAXXZ @ 0x18015DFA8
 * Callers:
 *     ?ObservedKeyDown@JointResize@@UEAAJI@Z @ 0x1802AA1A0 (-ObservedKeyDown@JointResize@@UEAAJI@Z.c)
 *     ?OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z @ 0x1802AA320 (-OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z.c)
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1802AA3F0 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JointResize::DestroyGhostDivider(JointResize *this)
{
  Microsoft::WRL::ComPtr<IGhostDivider> *p_m_ghostDivider; // rbx
  IGhostDivider *ptr; // rcx

  p_m_ghostDivider = &this->m_ghostDivider;
  ptr = this->m_ghostDivider.ptr_;
  if ( ptr )
  {
    ptr->Destroy(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_ghostDivider);
  }
}
