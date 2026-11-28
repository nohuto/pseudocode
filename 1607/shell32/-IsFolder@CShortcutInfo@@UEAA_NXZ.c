/*
 * XREFs of ?IsFolder@CShortcutInfo@@UEAA_NXZ @ 0x180182930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::IsFolder(CShortcutInfo *this)
{
  return (*(_DWORD *)(*((_QWORD *)this + 2) + 76LL) >> 13) & 1;
}
