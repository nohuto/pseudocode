/*
 * XREFs of ?Refresh@CRecycleBinManager@@UEAAJXZ @ 0x1800B0100
 * Callers:
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x1800CFFE0 (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinManager::Refresh(CRecycleBinManager *this)
{
  *((_DWORD *)this + 8) = 0;
  return 0LL;
}
