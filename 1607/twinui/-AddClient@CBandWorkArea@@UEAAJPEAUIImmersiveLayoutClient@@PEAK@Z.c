/*
 * XREFs of ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1800E46F0
 * Callers:
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006CB00 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800B5340 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddClient(CBandWorkArea *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register((CBandWorkArea *)((char *)this + 88), a2, a3);
}
