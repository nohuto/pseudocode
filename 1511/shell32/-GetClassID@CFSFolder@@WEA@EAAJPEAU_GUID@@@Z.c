/*
 * XREFs of ?GetClassID@CFSFolder@@WEA@EAAJPEAU_GUID@@@Z @ 0x1801795D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CFSFolder::GetClassID((CFSFolder *)(a1 - 64), a2);
}
