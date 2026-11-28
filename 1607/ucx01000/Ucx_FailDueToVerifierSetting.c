/*
 * XREFs of Ucx_FailDueToVerifierSetting @ 0x1C000215C
 * Callers:
 *     RootHub_EvtUSBDInterfaceV1Request @ 0x1C00062A0 (RootHub_EvtUSBDInterfaceV1Request.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000C608 (Endpoint_StaticStreamsEnableUrb.c)
 *     Controller_QueryUsbCapability @ 0x1C000F038 (Controller_QueryUsbCapability.c)
 * Callees:
 *     <none>
 */

bool __fastcall Ucx_FailDueToVerifierSetting(unsigned int a1)
{
  bool result; // al

  result = 0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      return 1;
    }
    else
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      return 0x8000 / a1 > (HIWORD(g_RandomNumberSeed) & 0x7FFF);
    }
  }
  return result;
}
