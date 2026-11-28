/*
 * XREFs of ?SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1802F1140
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x1800B3E50 (DPA_EnumCallback.c)
 */

__int64 __fastcall CMergedFolder::SetOwner(HDPA *this, struct IUnknown *a2)
{
  DPA_EnumCallback(this[7], CMergedFolder::_SetOwnerProc, a2);
  return 0LL;
}
