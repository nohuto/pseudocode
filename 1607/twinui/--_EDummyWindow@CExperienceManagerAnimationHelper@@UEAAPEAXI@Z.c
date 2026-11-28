/*
 * XREFs of ??_EDummyWindow@CExperienceManagerAnimationHelper@@UEAAPEAXI@Z @ 0x1803804C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CExperienceManagerAnimationHelper::DummyWindow *__fastcall CExperienceManagerAnimationHelper::DummyWindow::`vector deleting destructor'(
        CExperienceManagerAnimationHelper::DummyWindow *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
