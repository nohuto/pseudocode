/*
 * XREFs of ?RuntimeClassInitialize@RetailDemoHost@@QEAAJXZ @ 0x1800B7B34
 * Callers:
 *     ??$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B79C4 (--$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall RetailDemoHost::RuntimeClassInitialize(RetailDemoHost *this)
{
  int Instance; // eax
  DWORD v4; // [rsp+40h] [rbp-38h] BYREF
  int v5; // [rsp+44h] [rbp-34h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v4 = 4;
  RegGetValueW(HKEY_LOCAL_MACHINE, c_retailDemoKeyOobeWrite, c_retailDemoValueEnabled, 0x20010010u, 0LL, &v5, &v4);
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_retailDemoUserAgent);
    Instance = CoCreateInstance(
                 &GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
                 0LL,
                 1u,
                 &GUID_2583d163_309d_43a3_80f4_da7b76e27270,
                 (LPVOID *)&this->m_retailDemoUserAgent.ptr_);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2Eu,
        "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
        Instance);
  }
  prgServices.punk = 0LL;
  prgServices.guidService = IID_IRetailDemoHost;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
           (__int64)&prgServices,
           1uLL);
}
