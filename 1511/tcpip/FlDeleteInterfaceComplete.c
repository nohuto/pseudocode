/*
 * XREFs of FlDeleteInterfaceComplete @ 0x1C00AE000
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyClientInterface @ 0x1C009BDF0 (FlpDestroyClientInterface.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

void __fastcall FlDeleteInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      32LL,
      &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
      *(unsigned int *)(v1 + 56));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 0xFFFFFFFF) == 1 )
    FlpDestroyClientInterface((_QWORD *)v1);
}
