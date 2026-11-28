/*
 * XREFs of ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18049E9D8
 * Callers:
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18049E4C0 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x18049E594 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall STRINGS_ARE_EQUAL(const wchar_t *String1, const wchar_t *String2)
{
  return CompareStringOrdinal(String1, -1, String2, -1, 1) == 2;
}
