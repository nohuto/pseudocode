/*
 * XREFs of ?GetForegroundColor@CDisplayInfo@@UEAAIXZ @ 0x180093F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayInfo::GetForegroundColor(CDisplayInfo *this)
{
  return *(unsigned int *)(*((_QWORD *)this + 2) + 12LL);
}
