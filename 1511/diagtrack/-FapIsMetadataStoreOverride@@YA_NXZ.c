/*
 * XREFs of ?FapIsMetadataStoreOverride@@YA_NXZ @ 0x180004BC8
 * Callers:
 *     ?FaUnsubscribeFlightIdsChangeNotification@@YAJPEAX@Z @ 0x18000449C (-FaUnsubscribeFlightIdsChangeNotification@@YAJPEAX@Z.c)
 *     ?FaSubscribeFlightIdsChangeNotification@@YAJPEAPEAXQ6AXPEBUIFlightsInfo@@PEAX@Z2@Z @ 0x180004688 (-FaSubscribeFlightIdsChangeNotification@@YAJPEAPEAXQ6AXPEBUIFlightsInfo@@PEAX@Z2@Z.c)
 *     ?FaGetFlightsInfo@@YAJPEAPEAUIFlightsInfo@@@Z @ 0x1800047B4 (-FaGetFlightsInfo@@YAJPEAPEAUIFlightsInfo@@@Z.c)
 *     ?RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ @ 0x1800049C8 (-RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ.c)
 *     ?FapOpenMetadataStore@@YAJAEAV?$CAutoHandle@PEAUHKEY__@@@@@Z @ 0x180004B04 (-FapOpenMetadataStore@@YAJAEAV-$CAutoHandle@PEAUHKEY__@@@@@Z.c)
 *     ?FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x1800FFFA8 (-FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z.c)
 *     ?FapCheckFlightKeyReady@@YAJAEBQEAUHKEY__@@@Z @ 0x180100A2C (-FapCheckFlightKeyReady@@YAJAEBQEAUHKEY__@@@Z.c)
 *     ?FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z @ 0x1801020E8 (-FapGetStoreFlightsIds@@YAJPEA_KAEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 FapIsMetadataStoreOverride(void)
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_1801771F8 )
  {
    if ( qword_180177200 )
      return 1LL;
  }
  return result;
}
