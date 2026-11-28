/*
 * XREFs of IppWaitFlc @ 0x1C014E660
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1C014E39C (IpngpDereferenceDriver.c)
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
 */

__int64 __fastcall IppWaitFlc(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 17272));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      31LL,
      &WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
      *(_QWORD *)(a1 + 17208));
  }
  return v2;
}
