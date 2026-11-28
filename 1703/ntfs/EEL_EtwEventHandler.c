/*
 * XREFs of EEL_EtwEventHandler @ 0x1C013FAB0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C021808C (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02181E4 (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  ULONG v7; // ebx
  _OWORD pData[3]; // [rsp+30h] [rbp-48h] BYREF

  ExAcquireFastMutex(&FastMutex);
  if ( dword_1C007E2D8 )
  {
    pData[0] = xmmword_1C007E2E0;
    pData[2] = xmmword_1C007E300;
    pData[1] = xmmword_1C007E2F0;
    EEL_PolicyUpdate_WriteEvent(pData);
  }
  if ( dword_1C007E310 != 2 )
    EEL_DplStateChange_WriteEvent();
  ExReleaseFastMutex(&FastMutex);
  if ( ControlCode )
  {
    v7 = ControlCode - 1;
    if ( v7 )
    {
      if ( v7 == 1 && (unsigned int)dword_1C007E0A0 > 5 )
        TlgWrite((TraceLoggingHProvider)&dword_1C007E0A0, &unk_1C005D2BA, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else if ( (unsigned int)dword_1C007E0A0 > 5 )
    {
      TlgWrite((TraceLoggingHProvider)&dword_1C007E0A0, &unk_1C005D2DD, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( (unsigned int)dword_1C007E0A0 > 5 )
  {
    TlgWrite((TraceLoggingHProvider)&dword_1C007E0A0, &unk_1C005D302, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
