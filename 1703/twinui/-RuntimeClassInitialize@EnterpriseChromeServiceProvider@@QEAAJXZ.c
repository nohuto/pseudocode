/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x1800A2774
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A4814 (--$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x1800A049C (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThr.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A07B8 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::RuntimeClassInitialize(EnterpriseChromeServiceProvider *this)
{
  HRESULT inited; // ebx
  unsigned int v4; // edx
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  inited = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  if ( inited < 0 )
  {
    v4 = 62;
  }
  else
  {
    prgServices.punk = 0LL;
    prgServices.guidService = GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    inited = CImmersiveShellComponent::RegisterServiceInformation(
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
               (__int64)&prgServices,
               1uLL);
    if ( inited < 0 )
    {
      v4 = 65;
    }
    else
    {
      Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&this->m_dispatcher);
      inited = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher>(&this->m_dispatcher.ptr_);
      if ( inited >= 0 )
        return 0LL;
      v4 = 69;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    inited);
  return (unsigned int)inited;
}
