/*
 * XREFs of EEL_EtwEventHandler @ 0x1C0155030
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C0227F58 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02280B0 (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  ULONG v7; // ebx
  _OWORD pData[3]; // [rsp+30h] [rbp-48h] BYREF

  ExAcquireFastMutex(&FastMutex);
  if ( dword_1C0083358 )
  {
    pData[0] = xmmword_1C0083360;
    pData[2] = xmmword_1C0083380;
    pData[1] = xmmword_1C0083370;
    EEL_PolicyUpdate_WriteEvent(pData);
  }
  if ( dword_1C0083390 != 2 )
    EEL_DplStateChange_WriteEvent();
  ExReleaseFastMutex(&FastMutex);
  if ( ControlCode )
  {
    v7 = ControlCode - 1;
    if ( v7 )
    {
      if ( v7 == 1 && dword_1C0083110 > 5u )
        TlgWrite((TraceLoggingHProvider)&dword_1C0083110, &unk_1C00619FE, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else if ( dword_1C0083110 > 5u )
    {
      TlgWrite((TraceLoggingHProvider)&dword_1C0083110, &unk_1C0061A21, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( dword_1C0083110 > 5u )
  {
    TlgWrite((TraceLoggingHProvider)&dword_1C0083110, &unk_1C0061A46, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
