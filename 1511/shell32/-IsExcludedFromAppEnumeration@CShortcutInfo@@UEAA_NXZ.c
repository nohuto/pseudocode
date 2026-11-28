/*
 * XREFs of ?IsExcludedFromAppEnumeration@CShortcutInfo@@UEAA_NXZ @ 0x1805A2710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::IsExcludedFromAppEnumeration(CShortcutInfo *this)
{
  return (*(_DWORD *)(*((_QWORD *)this + 2) + 76LL) >> 17) & 1;
}
