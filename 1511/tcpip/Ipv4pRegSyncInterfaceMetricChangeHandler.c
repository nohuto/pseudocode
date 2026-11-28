/*
 * XREFs of Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00ACDB0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceMetricChangeHandler(unsigned int *a1, __int64 a2, __int64 a3)
{
  if ( a3 )
  {
    memmove((void *)(a2 + *a1), (const void *)(a3 + 12), a1[1]);
    *(_BYTE *)(a2 + 6) = 0;
  }
  else
  {
    *(_BYTE *)(a2 + 6) = 1;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_a281582db0a42b79f7409c81166aa946_Traceguids);
  }
  return 0LL;
}
