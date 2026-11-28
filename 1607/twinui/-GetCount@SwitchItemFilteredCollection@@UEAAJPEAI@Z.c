/*
 * XREFs of ?GetCount@SwitchItemFilteredCollection@@UEAAJPEAI@Z @ 0x1801DA350
 * Callers:
 *     ?GetCount@SwitchItemFilteredCollection@@WKA@EAAJPEAI@Z @ 0x1801E5FE0 (-GetCount@SwitchItemFilteredCollection@@WKA@EAAJPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SwitchItemFilteredCollection::GetCount(SwitchItemFilteredCollection *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 4);
  return 0LL;
}
