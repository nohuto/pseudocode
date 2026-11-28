/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x18057FD30
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F580 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18008F5B8 (SHRegGetUSDWORDW.c)
 */

__int64 CSlideshowWorker::_GetTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = (unsigned int)dword_18070FAB4;
  if ( !dword_18070FAB4 )
  {
    result = SHRegGetUSDWORDW(
               (__int64)L"Control Panel\\Personalization\\Desktop Slideshow",
               (__int64)L"AnimationDuration",
               0x3E8u);
    if ( (unsigned int)(result - 1) <= 0xF8 )
      result = 250LL;
    dword_18070FAB4 = result;
  }
  return result;
}
