/*
 * XREFs of ?IsDualModeBrowser@CShortcutInfo@@UEAA_NXZ @ 0x1805A26F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::IsDualModeBrowser(CShortcutInfo *this)
{
  return *(unsigned __int8 *)(*((_QWORD *)this + 2) + 76LL) >> 7;
}
