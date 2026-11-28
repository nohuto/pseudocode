/*
 * XREFs of ?InitNew@CFSFolder@@UEAAJXZ @ 0x18043C440
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x18016D7D4 (-_ResetForInitialize@CFSFolder@@IEAAJXZ.c)
 */

__int64 __fastcall CFSFolder::InitNew(CFSFolder *this)
{
  CFSFolder::_ResetForInitialize((CFSFolder *)((char *)this - 136));
  return 0LL;
}
