/*
 * XREFs of FlpEnableWakeup @ 0x1C018A764
 * Callers:
 *     FlSetInterface @ 0x1C00AA1A0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00B08AC (FlpDereferenceWolProviderInterface.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0189C88 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C0189EE8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C018A0C4 (FlpAddWolForTcpSyn.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+20h] [rbp-28h]
  size_t Size; // [rsp+30h] [rbp-18h]
  size_t Sizea; // [rsp+30h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 216);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) != 9 )
    {
      v6 = FlpAddWolForTcpSyn(a1, v3, v4, v5);
      if ( v6 < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v13 = v6;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x25u,
          (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
          *(_DWORD *)(a1 + 936),
          v13);
      }
    }
    if ( (*(_DWORD *)(a1 + 712) & 1) != 0 && (*(_DWORD *)(a1 + 1016) & 0x1000) != 0 )
    {
      LOBYTE(v4) = 1;
      LODWORD(Size) = 50;
      v7 = FlpAddLocalPortWolPattern(a1, 6LL, v4, 0LL, 2, L"TCP PortCoalescedPattern", Size, (_DWORD *)(a1 + 824));
      if ( v7 < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v14) = v7;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x26u,
          (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
          *(_DWORD *)(a1 + 936),
          v14);
      }
      LOBYTE(v8) = 1;
      LODWORD(Sizea) = 50;
      v9 = FlpAddLocalPortWolPattern(a1, 17LL, v8, 0LL, 2, L"UDP PortCoalescedPattern", Sizea, (_DWORD *)(a1 + 828));
      if ( v9 < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v12) = v9;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x27u,
          (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
          *(_DWORD *)(a1 + 936),
          v12);
      }
    }
    v10 = FlpAddUnicastEthernetWakeEmulation(a1);
    if ( v10 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v12) = v10;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x28u,
        (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
        *(_DWORD *)(a1 + 936),
        v12);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
