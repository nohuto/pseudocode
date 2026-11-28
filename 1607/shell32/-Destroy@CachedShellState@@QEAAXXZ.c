/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x180105328
 * Callers:
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180085E30 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800C7AF4 (-_ProcessDetach@@YAXH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18010492C (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  CZeroInitNew::operator delete(this);
}
