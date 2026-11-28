/*
 * XREFs of NlsWriteEtwEvent @ 0x180004620
 * Callers:
 *     WriteRegistryFailureEvent @ 0x1800044E8 (WriteRegistryFailureEvent.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800B6C30 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800B7A30 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800BBF30 (LoadCodePageAsDLL.c)
 *     NlsSetUserLocale @ 0x1800BF13C (NlsSetUserLocale.c)
 *     WriteErasETW @ 0x1800BFE24 (WriteErasETW.c)
 *     SetUserGeoID @ 0x1800C05B0 (SetUserGeoID.c)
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
