/*
 * XREFs of PdcpFireClientCallWatchdog @ 0x180154AB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void __fastcall PdcpFireClientCallWatchdog(PTP_CALLBACK_INSTANCE a1, _BYTE *a2, PTP_TIMER a3)
{
  HANDLE CurrentProcess; // rax
  int v5; // eax
  const CHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  DWORD dwSize; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD InputBuffer[24]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+110h] [rbp+10h] BYREF
  int *v16; // [rsp+130h] [rbp+30h]
  int v17; // [rsp+138h] [rbp+38h]
  int v18; // [rsp+13Ch] [rbp+3Ch]
  int *v19; // [rsp+140h] [rbp+40h]
  int v20; // [rsp+148h] [rbp+48h]
  int v21; // [rsp+14Ch] [rbp+4Ch]
  int *v22; // [rsp+150h] [rbp+50h]
  int v23; // [rsp+158h] [rbp+58h]
  int v24; // [rsp+15Ch] [rbp+5Ch]
  int *v25; // [rsp+160h] [rbp+60h]
  int v26; // [rsp+168h] [rbp+68h]
  int v27; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v28[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v29[16]; // [rsp+180h] [rbp+80h] BYREF

  a2[8] = 1;
  memset(InputBuffer, 0, sizeof(InputBuffer));
  HIDWORD(InputBuffer[20]) = 0;
  InputBuffer[1] = L"PdcCallWdog";
  InputBuffer[18] = *((_QWORD *)a2 + 2);
  InputBuffer[19] = *((_QWORD *)a2 + 3);
  LODWORD(InputBuffer[20]) = *((_DWORD *)a2 + 8);
  LODWORD(InputBuffer[23]) = *((_DWORD *)a2 + 3);
  LODWORD(InputBuffer[0]) = 33;
  dwSize = 64;
  CurrentProcess = GetCurrentProcess();
  QueryFullProcessImageNameW(CurrentProcess, 0, (LPWSTR)&InputBuffer[2], &dwSize);
  NtPowerInformation(PowerInformationInternal, InputBuffer, 0xC0u, 0LL, 0);
  if ( dword_18026C160 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_18026C160, 0x400000000000uLL) )
    {
      v5 = *((_DWORD *)a2 + 8);
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v10 = v5;
      v11 = *((_DWORD *)a2 + 6);
      v12 = *((_DWORD *)a2 + 7);
      v13 = *((_DWORD *)a2 + 3);
      v16 = &v10;
      v19 = &v11;
      v22 = &v12;
      v17 = 4;
      v20 = 4;
      v23 = 4;
      v26 = 4;
      v6 = (const CHAR *)*((_QWORD *)a2 + 2);
      v25 = &v13;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v28, v6);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, (LPCWSTR)&InputBuffer[2]);
      TlgWrite((TraceLoggingHProvider)&dword_18026C160, &unk_1801EACEA, v7, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
