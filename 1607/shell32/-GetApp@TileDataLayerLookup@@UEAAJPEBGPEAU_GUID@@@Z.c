/*
 * XREFs of ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAU_GUID@@@Z @ 0x180578860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerLookup::GetApp(RTL_SRWLOCK *this, const unsigned __int16 *a2, struct _GUID *a3)
{
  return TileDataLayerLookup::GetAppImpl(this - 3, a2, a3, 0LL);
}
