/*
 * XREFs of ?IsEligibleForRecentlyAddedList@CShortcutInfo@@UEAA_NXZ @ 0x180182970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CShortcutInfo::IsEligibleForRecentlyAddedList(CShortcutInfo *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 2);
  return (*(_BYTE *)(v1 + 76) & 8) == 0 && (*(_DWORD *)(v1 + 76) & 0x200) == 0;
}
