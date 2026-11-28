/*
 * XREFs of ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAU_GUID@@@Z @ 0x1805AFDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerLookup::GetApp(TileDataLayerLookup *this, const unsigned __int16 *a2, struct _GUID *a3)
{
  return TileDataLayerLookup::GetAppImpl((TileDataLayerLookup *)((char *)this - 24), a2, a3, 0LL);
}
