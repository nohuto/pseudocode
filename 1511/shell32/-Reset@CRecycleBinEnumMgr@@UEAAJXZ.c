/*
 * XREFs of ?Reset@CRecycleBinEnumMgr@@UEAAJXZ @ 0x180373600
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::Reset(CRecycleBinEnumMgr *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
