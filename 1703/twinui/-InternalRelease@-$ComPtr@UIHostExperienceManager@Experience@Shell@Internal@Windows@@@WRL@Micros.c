/*
 * XREFs of ?InternalRelease@?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA6D0
 * Callers:
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18009B6E4 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ??1?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A18C (--1-$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180044F10 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager> *this)
{
  __int64 result; // rax
  CHostExperienceManager *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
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
