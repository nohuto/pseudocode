/*
 * XREFs of ?InitiateDisconnectWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140040440
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UmsReportApplicationEvent @ 0x140067930 (UmsReportApplicationEvent.c)
 */

void __fastcall InitiateDisconnectWorkerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, __int64 a3)
{
  DWORD LastError; // eax
  HANDLE v4; // rbx
  int v5; // r8d
  DWORD v6; // eax
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  LOBYTE(a3) = 1;
  if ( (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, a3) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x76u, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    }
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
        LastError);
    }
    v4 = RegisterEventSourceW(0LL, (LPCWSTR)L"Winlogon");
    if ( v4 )
    {
      UmsReportApplicationEvent((int)v4, 2, v5, -2147479641, 0, 4u, 0LL, &v7);
      DeregisterEventSource(v4);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x75u,
        (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
        v6);
    }
  }
}
