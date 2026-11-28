/*
 * XREFs of ?GetTileFlags@CDisplayInfo@@UEAAIXZ @ 0x1800A67F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayInfo::GetTileFlags(CDisplayInfo *this)
{
  return *(unsigned int *)(*((_QWORD *)this + 2) + 8LL);
}
