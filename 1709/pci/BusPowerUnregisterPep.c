/*
 * XREFs of BusPowerUnregisterPep @ 0x1C004EBAC
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C001378C (WPP_RECORDER_SF_D_ea_1C001378C.c)
 */

__int64 __fastcall BusPowerUnregisterPep(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+28h] [rbp-10h]

  v3 = *(_DWORD *)(a1 + 244);
  result = WPP_RECORDER_SF_D(
             *(_QWORD *)(a1 + 760),
             4u,
             5u,
             0xAu,
             (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids,
             v3);
  if ( *(_QWORD *)(a1 + 752) )
  {
    *(_QWORD *)(a1 + 752) = 0LL;
    return PoFxUnregisterDevice();
  }
  return result;
}
