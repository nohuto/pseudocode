/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ @ 0x18039DD50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CProviderDelay::Process(ElementWrapper **this)
{
  SafeRelease<IUnknown>(this + 2);
  return 0LL;
}
