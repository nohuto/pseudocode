/*
 * XREFs of IppStartNsip @ 0x1C009D720
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 */

__int64 __fastcall IppStartNsip(__int64 a1)
{
  NTSTATUS v2; // edi

  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 17336), (PVOID)(a1 + 17336), (PHANDLE)(a1 + 17408));
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        40,
        (unsigned int)&WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
        *(_QWORD *)(a1 + 8),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17700), 8u);
  }
  return (unsigned int)v2;
}
