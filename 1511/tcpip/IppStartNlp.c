/*
 * XREFs of IppStartNlp @ 0x1C00A8BE0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C00A8CAC (IppInitializeLockedList.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 */

__int64 __fastcall IppStartNlp(__int64 a1)
{
  NTSTATUS v2; // edi

  IppInitializeLockedList(a1 + 456);
  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 368), (PVOID)(a1 + 368), (PHANDLE)(a1 + 440));
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17,
        (unsigned int)&WPP_7e183a61b579c5c1c6ee0194cfd83201_Traceguids,
        *(_QWORD *)(a1 + 8),
        v2);
    }
    return (unsigned int)v2;
  }
  else
  {
    _InterlockedAdd(&IpngpReferenceCount, 1u);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17500), 1u);
    return 0LL;
  }
}
