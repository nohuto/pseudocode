/*
 * XREFs of ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1802619E4
 * Callers:
 *     ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180261728 (--$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstanceWithTest @ 0x18027D32C (BaseTrayFlyoutExperienceManager_CreateInstanceWithTest.c)
 */

__int64 __fastcall CTrayClockFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayClockFlyoutExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager> *p_spBaseFlyoutManager; // rdi
  const wchar_t *v4; // rdx
  const wchar_t *v5; // r8
  HRESULT InstanceWithTest; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_spBaseFlyoutManager = &this->_spBaseFlyoutManager;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spBaseFlyoutManager);
  InstanceWithTest = BaseTrayFlyoutExperienceManager_CreateInstanceWithTest(
                       pServiceProvider,
                       v4,
                       v5,
                       &p_spBaseFlyoutManager->ptr_);
  v7 = 0LL;
  v8 = InstanceWithTest;
  if ( InstanceWithTest >= 0 )
  {
    do
      *(&p_spBaseFlyoutManager->ptr_->_handleScaling + v7++) = 1;
    while ( v7 < 2 );
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x26u,
      "shell\\twinui\\experiencemanagers\\lib\\trayclockflyoutexperience.cpp",
      InstanceWithTest);
    return v8;
  }
}
