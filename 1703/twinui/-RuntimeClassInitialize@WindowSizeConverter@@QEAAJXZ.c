/*
 * XREFs of ?RuntimeClassInitialize@WindowSizeConverter@@QEAAJXZ @ 0x18008204C
 * Callers:
 *     ??$MakeAndInitialize@VWindowSizeConverter@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AD75C (--$MakeAndInitialize@VWindowSizeConverter@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowSizeConverter::RuntimeClassInitialize(WindowSizeConverter *this)
{
  Microsoft::WRL::ComPtr<IApplicationFrameManager> *ppv; // rbx
  IApplicationFrameManager *ptr; // rcx
  int Instance; // eax
  unsigned int v5; // edi
  HRESULT v6; // ebx
  unsigned int v8; // edx
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  ppv = &this->m_frameManager;
  ptr = this->m_frameManager.ptr_;
  if ( ptr )
  {
    ppv->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = CoCreateInstance(
               &GUID_ddc05a5a_351a_4e06_8eaf_54ec1bc2dcea,
               0LL,
               1u,
               &GUID_d6defab3_dbb9_4413_8af9_554586fdff94,
               (LPVOID *)&ppv->ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xDBu,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      Instance);
    return v5;
  }
  else
  {
    v6 = ppv->ptr_->EnableLayoutFrames(ppv->ptr_);
    if ( v6 < 0 )
    {
      v8 = 220;
    }
    else
    {
      prgServices.punk = 0LL;
      prgServices.guidService = GUID_cb827573_051e_4bcd_b249_1ffea1ee13df;
      *(_QWORD *)&prgServices.dwCookie = 0LL;
      v6 = CImmersiveShellComponent::RegisterServiceInformation(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
             (__int64)&prgServices,
             1uLL);
      if ( v6 >= 0 )
        return 0LL;
      v8 = 221;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v6);
    return (unsigned int)v6;
  }
}
