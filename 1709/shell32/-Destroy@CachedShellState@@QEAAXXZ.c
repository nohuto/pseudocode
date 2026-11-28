/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x18003126C
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180031294 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180083818 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091238 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  CZeroInitNew::operator delete(this);
}
