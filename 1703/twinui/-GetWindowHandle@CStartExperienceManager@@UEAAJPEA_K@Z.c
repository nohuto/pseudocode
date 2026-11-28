/*
 * XREFs of ?GetWindowHandle@CStartExperienceManager@@UEAAJPEA_K@Z @ 0x180018620
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CStartExperienceManager::GetWindowHandle(CStartExperienceManager *this, unsigned __int64 *phwnd)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx

  ptr = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_hostExperiencePriorityManipulator.ptr_;
  if ( !ptr )
    return 2147947423LL;
  *phwnd = (unsigned __int64)ExperienceManagerUtils::WindowFromViewWrapper(ptr);
  return 0LL;
}
