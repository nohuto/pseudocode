/*
 * XREFs of ?GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z @ 0x1801BA730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CFolderShortcut::GetClassID((struct _GUID *)(a1 - 24), a2);
}
