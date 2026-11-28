/*
 * XREFs of ?GetPinnedState@CExtensionListItem@@UEAAJPEAH@Z @ 0x180289230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionListItem::GetPinnedState(CExtensionListItem *this, int *a2)
{
  *a2 = *((_BYTE *)this + 576) & 1;
  return 0LL;
}
