/*
 * XREFs of ?_IsUpToDate@CachedShellState@@AEAAHXZ @ 0x1801052FC
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18010492C (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CachedShellState::_IsUpToDate(CachedShellState *this)
{
  return *(_DWORD *)this == SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
}
