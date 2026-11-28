/*
 * XREFs of IppWaitNsip @ 0x1C0158690
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1C015829C (IpngpDereferenceDriver.c)
 *     WPP_SF_s @ 0x1C01587B4 (WPP_SF_s_ea_1C01587B4.c)
 */

__int64 __fastcall IppWaitNsip(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 17408));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      37LL,
      &WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
      *(_QWORD *)(a1 + 8));
  }
  return v2;
}
