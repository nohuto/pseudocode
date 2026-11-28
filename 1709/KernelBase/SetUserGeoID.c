/*
 * XREFs of SetUserGeoID @ 0x1800C32A0
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x180027B48 (GetGeoInfoFromGeoId.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _DWORD *GeoInfoFromGeoId; // rax

  GeoInfoFromGeoId = GetGeoInfoFromGeoId(GeoId);
  return SetUserGeoNameAndIdHelper(GeoInfoFromGeoId);
}
