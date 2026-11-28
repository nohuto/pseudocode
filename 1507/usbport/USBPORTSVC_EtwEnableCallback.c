/*
 * XREFs of USBPORTSVC_EtwEnableCallback @ 0x1C001F330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORTSVC_EtwEnableCallback(
        LPCGUID SourceId,
        __int64 ControlCode,
        __int64 Level,
        ULONGLONG MatchAnyKeyword)
{
  if ( (_DWORD)ControlCode )
  {
    EtwLoggingEnabled = 1;
    if ( (MatchAnyKeyword & 4) != 0 && MatchAnyKeyword != -1LL )
      EtwPerfLoggingEnabled = 1;
    USBPORT_RundownAllHostControllers(SourceId, ControlCode, Level);
  }
  else
  {
    EtwLoggingEnabled = 0;
    EtwPerfLoggingEnabled = 0;
  }
}
