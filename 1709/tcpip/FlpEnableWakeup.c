/*
 * XREFs of FlpEnableWakeup @ 0x1C01A40C0
 * Callers:
 *     FlSetInterface @ 0x1C000D2A0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C000F540 (FlpDereferenceWolProviderInterface.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01A3500 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C01A3780 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C01A396C (FlpAddWolForTcpSyn.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+20h] [rbp-28h]
  size_t Size; // [rsp+30h] [rbp-18h]
  size_t Sizea; // [rsp+30h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 216);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) != 9 )
    {
      v3 = FlpAddWolForTcpSyn(a1);
      if ( v3 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v9 = v3;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x26u,
          (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          *(_DWORD *)(a1 + 936),
          v9);
      }
    }
    if ( (*(_DWORD *)(a1 + 712) & 1) != 0 && (*(_DWORD *)(a1 + 1012) & 0x1000) != 0 )
    {
      LODWORD(Size) = 50;
      v4 = FlpAddLocalPortWolPattern(a1, 6u, 1, 0, 2, L"TCP PortCoalescedPattern", Size, (_DWORD *)(a1 + 824));
      if ( v4 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v10) = v4;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x27u,
          (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          *(_DWORD *)(a1 + 936),
          v10);
      }
      LODWORD(Sizea) = 50;
      v5 = FlpAddLocalPortWolPattern(a1, 0x11u, 1, 0, 2, L"UDP PortCoalescedPattern", Sizea, (_DWORD *)(a1 + 828));
      if ( v5 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v8) = v5;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x28u,
          (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          *(_DWORD *)(a1 + 936),
          v8);
      }
    }
    v6 = FlpAddUnicastEthernetWakeEmulation(a1);
    if ( v6 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v8) = v6;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x29u,
        (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
        *(_DWORD *)(a1 + 936),
        v8);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
