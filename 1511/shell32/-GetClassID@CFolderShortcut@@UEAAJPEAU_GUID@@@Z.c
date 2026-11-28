/*
 * XREFs of ?GetClassID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z @ 0x18017B6B0
 * Callers:
 *     ?GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z @ 0x18017B6C0 (-GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z @ 0x18017B6D0 (-GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WDI@EAAJPEAU_GUID@@@Z @ 0x18017B6E0 (-GetClassID@CFolderShortcut@@WDI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::GetClassID(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[13];
  return result;
}
