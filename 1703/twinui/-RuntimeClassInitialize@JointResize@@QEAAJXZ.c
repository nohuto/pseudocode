/*
 * XREFs of ?RuntimeClassInitialize@JointResize@@QEAAJXZ @ 0x18007C66C
 * Callers:
 *     ??$MakeAndInitialize@VJointResize@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AEB88 (--$MakeAndInitialize@VJointResize@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B982C (-JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::RuntimeClassInitialize(JointResize *this)
{
  Microsoft::WRL::ComPtr<IJointResizeAcc> *p_m_jointResizeAcc; // rbx
  IJointResizeAcc *ptr; // rcx
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  p_m_jointResizeAcc = &this->m_jointResizeAcc;
  ptr = this->m_jointResizeAcc.ptr_;
  if ( ptr )
  {
    p_m_jointResizeAcc->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = JointResizeAcc_CreateInstance((const _GUID *)ptr, (void **)&p_m_jointResizeAcc->ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Au,
      "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
      Instance);
  }
  else
  {
    prgServices.punk = 0LL;
    prgServices.guidService = GUID_242a95a9_8d6c_4974_a5da_d9b6c9e619b8;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    v6 = CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
           (__int64)&prgServices,
           1uLL);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x7Bu, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v6);
  }
  return v5;
}
