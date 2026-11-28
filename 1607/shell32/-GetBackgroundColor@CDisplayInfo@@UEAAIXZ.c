/*
 * XREFs of ?GetBackgroundColor@CDisplayInfo@@UEAAIXZ @ 0x180093F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayInfo::GetBackgroundColor(CDisplayInfo *this)
{
  return *(unsigned int *)(*((_QWORD *)this + 2) + 16LL);
}
