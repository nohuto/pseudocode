/*
 * XREFs of ??1?$ComPtr@VCHostExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180275BAC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CHostExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FD03A (_Microsoft--WRL--Details--MakeAndInitialize_CHostExperienceManager_IInspectable_IServiceProvider.c)
 * Callees:
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x1800C84E0 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 */

CHostExperienceManager *__fastcall Microsoft::WRL::ComPtr<CHostExperienceManager>::~ComPtr<CHostExperienceManager>(
        CHostExperienceManager **a1,
        volatile int *a2)
{
  CHostExperienceManager *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CHostExperienceManager *)CHostExperienceManager::Release(result, a2);
  }
  return result;
}
