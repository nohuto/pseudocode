/*
 * XREFs of EEL_EtwEventHandler @ 0x1C0145230
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C020C5B4 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C020C704 (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  ULONG v7; // ebx
  const void *v8; // rdx
  _OWORD pData[3]; // [rsp+30h] [rbp-48h] BYREF

  ExAcquireFastMutex(&FastMutex);
  if ( dword_1C0078268 )
  {
    pData[0] = xmmword_1C0078270;
    pData[2] = xmmword_1C0078290;
    pData[1] = xmmword_1C0078280;
    EEL_PolicyUpdate_WriteEvent(pData);
  }
  if ( dword_1C00782A0 != 2 )
    EEL_DplStateChange_WriteEvent();
  ExReleaseFastMutex(&FastMutex);
  if ( ControlCode )
  {
    v7 = ControlCode - 1;
    if ( !v7 )
    {
      if ( dword_1C0078060 <= 5u )
        return;
      v8 = &unk_1C0059545;
      goto LABEL_9;
    }
    if ( v7 == 1 && dword_1C0078060 > 5u )
    {
      v8 = &unk_1C0059522;
      goto LABEL_9;
    }
  }
  else if ( dword_1C0078060 > 5u )
  {
    v8 = &unk_1C005956A;
LABEL_9:
    TlgWrite((TraceLoggingHProvider)&dword_1C0078060, v8, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
