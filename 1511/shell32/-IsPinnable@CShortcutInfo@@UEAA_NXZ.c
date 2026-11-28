/*
 * XREFs of ?IsPinnable@CShortcutInfo@@UEAA_NXZ @ 0x1805A2730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::IsPinnable(CShortcutInfo *this)
{
  return (*(unsigned __int8 *)(*((_QWORD *)this + 2) + 76LL) >> 4) & 1;
}
