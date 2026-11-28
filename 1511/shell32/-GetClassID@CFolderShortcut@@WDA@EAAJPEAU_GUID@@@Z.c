/*
 * XREFs of ?GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z @ 0x18017B6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CFolderShortcut::GetClassID((struct _GUID *)(a1 - 48), a2);
}
