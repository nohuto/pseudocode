/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1804BF56C
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BEE20 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180092C70 (SHRegGetUSDWORDW.c)
 */

__int64 CSlideshowWorker::_GetTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = (unsigned int)dword_1805F22DC;
  if ( !dword_1805F22DC )
  {
    result = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    if ( (unsigned int)(result - 1) <= 0xF8 )
      result = 250LL;
    dword_1805F22DC = result;
  }
  return result;
}
