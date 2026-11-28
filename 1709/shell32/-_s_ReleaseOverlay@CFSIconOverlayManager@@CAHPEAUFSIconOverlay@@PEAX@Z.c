/*
 * XREFs of ?_s_ReleaseOverlay@CFSIconOverlayManager@@CAHPEAUFSIconOverlay@@PEAX@Z @ 0x180065D40
 * Callers:
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_ReleaseOverlay(__int64 *p, void *pData)
{
  __int64 v2; // rdx

  if ( p )
  {
    v2 = *p;
    *p = 0LL;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return 1LL;
}
