/*
 * XREFs of ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x1803E65C0
 * Callers:
 *     ?InitNew@CFolderShortcut@@W7EAAJXZ @ 0x1801BA790 (-InitNew@CFolderShortcut@@W7EAAJXZ.c)
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1803E7A48 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::InitNew(CFolderShortcut *this)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  return 0LL;
}
