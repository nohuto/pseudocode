/*
 * XREFs of ?CreateFullIDList@CShortcutInfo@@UEAAPEAU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x1800A6350
 * Callers:
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F73E0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall CShortcutInfo::CreateFullIDList(CShortcutInfo *this)
{
  __int64 v1; // rdx
  const ITEMIDLIST *v3; // rcx
  __int64 v4; // rax
  const ITEMIDLIST *v5; // rdx

  v1 = *((_QWORD *)this + 2);
  v3 = 0LL;
  if ( *(_DWORD *)(v1 + 8) == -1 )
    v4 = 0LL;
  else
    v4 = *((_QWORD *)this + 3) + *(unsigned int *)(v1 + 8);
  if ( *(_DWORD *)(v1 + 12) == -1 )
    v5 = 0LL;
  else
    v5 = (const ITEMIDLIST *)(*((_QWORD *)this + 3) + *(unsigned int *)(v1 + 12));
  if ( *(_DWORD *)(v4 + 8) != -1 )
    v3 = (const ITEMIDLIST *)(*((_QWORD *)this + 3) + *(unsigned int *)(v4 + 8));
  return (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(v3, v5);
}
