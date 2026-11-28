/*
 * XREFs of ??1?$ComPtr@VCHostExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180189F4C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CHostExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801411CD (_Microsoft--WRL--Details--MakeAndInitialize_CHostExperienceManager_IInspectable_IServiceProvider.c)
 * Callees:
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180044F10 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CHostExperienceManager>::~ComPtr<CHostExperienceManager>(
        Microsoft::WRL::ComPtr<CHostExperienceManager> *this)
{
  CHostExperienceManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    CHostExperienceManager::Release(ptr);
  }
}
