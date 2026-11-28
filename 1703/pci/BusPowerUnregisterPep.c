/*
 * XREFs of BusPowerUnregisterPep @ 0x1C004CB1C
 * Callers:
 *     PciBus_Remove @ 0x1C0010700 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C0012190 (WPP_RECORDER_SF_D_ea_1C0012190.c)
 */

__int64 __fastcall BusPowerUnregisterPep(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+28h] [rbp-10h]

  v3 = *(_DWORD *)(a1 + 244);
  result = WPP_RECORDER_SF_D(
             *(_QWORD *)(a1 + 728),
             4u,
             5u,
             0xAu,
             (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids,
             v3);
  if ( *(_QWORD *)(a1 + 720) )
  {
    *(_QWORD *)(a1 + 720) = 0LL;
    return PoFxUnregisterDevice();
  }
  return result;
}
