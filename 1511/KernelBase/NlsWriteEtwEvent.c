/*
 * XREFs of NlsWriteEtwEvent @ 0x180004420
 * Callers:
 *     WriteRegistryFailureEvent @ 0x1800042EC (WriteRegistryFailureEvent.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800A5620 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800A5C70 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800A6990 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800AACE0 (LoadCodePageAsDLL.c)
 *     NlsSetUserLocale @ 0x1800AD6E0 (NlsSetUserLocale.c)
 *     WriteErasETW @ 0x1800AE09C (WriteErasETW.c)
 *     SetUserGeoID @ 0x1800AE840 (SetUserGeoID.c)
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
