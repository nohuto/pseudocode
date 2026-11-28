/*
 * XREFs of ?InternalRelease@?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DAC60
 * Callers:
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x1800DA8DC (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ??1?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18027614C (--1-$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x1800C84E0 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(
        CHostExperienceManager **a1)
{
  __int64 result; // rax
  CHostExperienceManager *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CHostExperienceManager::Release )
      return CHostExperienceManager::Release(v3, (volatile int *)CHostExperienceManager::Release);
    else
      return v4();
  }
  return result;
}
