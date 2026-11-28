/*
 * XREFs of ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z @ 0x1802D4D30
 * Callers:
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800CFA70 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 *     _lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator() @ 0x1802D4684 (_lambda_a32dbabbfc6b0364fbf3531478a147ca_--operator().c)
 *     ?ObservedKeyUp@JointResize@@UEAAJI@Z @ 0x1802D5310 (-ObservedKeyUp@JointResize@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GhostDivider_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@W4GhostDividerPlacement@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D6B6C (-GhostDivider_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@W4GhostDivide.c)
 */

__int64 __fastcall JointResize::CreateGhostDivider(
        JointResize *this,
        unsigned int flags,
        GhostDividerPlacement placement)
{
  Microsoft::WRL::ComPtr<IGhostDivider> *priviledgedPositioner; // rsi
  const _GUID *v7; // r9
  HRESULT Instance; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  priviledgedPositioner = &this->m_ghostDivider;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_ghostDivider);
  Instance = GhostDivider_CreateInstance(
               this->m_priviledgedPositioner.ptr_,
               this->m_primaryView.ptr_,
               placement,
               v7,
               (void **)&priviledgedPositioner->ptr_);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    v10 = priviledgedPositioner->ptr_->Show(priviledgedPositioner->ptr_, (GhostDividerShowFlags)flags);
    v9 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x1F9u, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F8u,
      "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
      Instance);
  }
  return v9;
}
