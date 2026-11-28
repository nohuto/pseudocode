/*
 * XREFs of BusPowerUnregisterPep @ 0x1C0049C54
 * Callers:
 *     PciBus_Remove @ 0x1C000EBE0 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C001052C (WPP_RECORDER_SF_D_ea_1C001052C.c)
 */

__int64 __fastcall BusPowerUnregisterPep(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+28h] [rbp-10h]

  v3 = *(_DWORD *)(a1 + 244);
  result = WPP_RECORDER_SF_D(
             *(_QWORD *)(a1 + 720),
             4u,
             5u,
             0xAu,
             (__int64)&WPP_821a212549a436c1315bbe496bf8fbea_Traceguids,
             v3);
  if ( *(_QWORD *)(a1 + 712) )
  {
    *(_QWORD *)(a1 + 712) = 0LL;
    return PoFxUnregisterDevice();
  }
  return result;
}
