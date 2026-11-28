/*
 * XREFs of IppStartNsip @ 0x1C00AD570
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 */

__int64 __fastcall IppStartNsip(__int64 a1)
{
  NTSTATUS v2; // edi

  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 17288), (PVOID)(a1 + 17288), (PHANDLE)(a1 + 17360));
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        39,
        (unsigned int)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
        *(_QWORD *)(a1 + 8),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17500), 8u);
  }
  return (unsigned int)v2;
}
