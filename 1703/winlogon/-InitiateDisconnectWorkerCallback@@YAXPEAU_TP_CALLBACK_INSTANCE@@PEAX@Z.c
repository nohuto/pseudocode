/*
 * XREFs of ?InitiateDisconnectWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140040B00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     UmsReportApplicationEvent @ 0x14006CEF8 (UmsReportApplicationEvent.c)
 */

void __fastcall InitiateDisconnectWorkerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, __int64 a3)
{
  DWORD LastError; // eax
  HANDLE v4; // rbx
  int v5; // r8d
  DWORD v6; // eax
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x76u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  LOBYTE(a3) = 1;
  if ( (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, a3) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x79u, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    }
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x77u,
        (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
        LastError);
    }
    v4 = RegisterEventSourceW(0LL, (LPCWSTR)L"Winlogon");
    if ( v4 )
    {
      UmsReportApplicationEvent((int)v4, 2, v5, -2147479641, 0, 4u, 0LL, &v7);
      DeregisterEventSource(v4);
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x78u,
        (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids,
        v6);
    }
  }
}
