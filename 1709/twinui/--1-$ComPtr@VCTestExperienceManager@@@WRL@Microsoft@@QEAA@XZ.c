/*
 * XREFs of ??1?$ComPtr@VCTestExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180160C70
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CTestExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x180114CAB (_Microsoft--WRL--Details--MakeAndInitialize_CTestExperienceManager_IInspectable_ISe_ea_180114CAB.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180083810 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceMa.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CTestExperienceManager>::~ComPtr<CTestExperienceManager>(
        Microsoft::WRL::ComPtr<CTestExperienceManager> *this)
{
  CTestExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
