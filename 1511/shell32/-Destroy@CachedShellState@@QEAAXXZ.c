/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800E2E3C
 * Callers:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x18008B0B0 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800BA498 (-_ProcessDetach@@YAXH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800E2E68 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  CZeroInitNew::operator delete(this);
}
