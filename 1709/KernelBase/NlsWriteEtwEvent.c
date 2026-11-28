/*
 * XREFs of NlsWriteEtwEvent @ 0x180005CD0
 * Callers:
 *     WriteRegistryFailureEvent @ 0x180005BA0 (WriteRegistryFailureEvent.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800B8BA0 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800B9220 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800BA020 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800BEC74 (LoadCodePageAsDLL.c)
 *     NlsSetUserLocale @ 0x1800C1FA0 (NlsSetUserLocale.c)
 *     WriteErasETW @ 0x1800C2C80 (WriteErasETW.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800C32B8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NlsWriteEtwEvent(REGHANDLE a1, const EVENT_DESCRIPTOR *a2, ULONG a3, _EVENT_DATA_DESCRIPTOR *a4)
{
  NTSTATUS result; // eax
  REGHANDLE RegHandle; // [rsp+30h] [rbp+8h] BYREF

  RegHandle = a1;
  if ( a1 )
    return EtwEventWrite(a1, a2, a3, a4);
  result = EtwEventRegister(&NLS_ETW_PROVIDER, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, a2, a3, a4);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
