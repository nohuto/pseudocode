/*
 * XREFs of WPP_SF_Ld @ 0x140061000
 * Callers:
 *     TopCallback @ 0x140002560 (TopCallback.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ld(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_91c91f2803de367d44b02b2b4ecb445f_Traceguids, a2, &v5);
}
