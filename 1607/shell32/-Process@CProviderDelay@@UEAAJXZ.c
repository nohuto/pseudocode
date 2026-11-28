/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ @ 0x1804295F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CProviderDelay::Process(CPropertyValue **this)
{
  SafeRelease<IUnknown>(this + 2);
  return 0LL;
}
