/*
 * XREFs of ?InternalRelease@?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18008241C
 * Callers:
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x1800822DC (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ??1?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180160DD8 (--1-$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180083090 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager> *this)
{
  unsigned int result; // eax
  CHostExperienceManager *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (CHostExperienceManager *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)CHostExperienceManager::Release )
      return CHostExperienceManager::Release(ptr);
    else
      return Release();
  }
  return result;
}
