/*
 * XREFs of IppStartFlc @ 0x1C00A8C40
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C00A8CAC (IppInitializeLockedList.c)
 *     WPP_SF_sD @ 0x1C014D848 (WPP_SF_sD.c)
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi

  IppInitializeLockedList(ClientContext + 17848);
  *((_QWORD *)ClientContext + 2237) = ClientContext + 17888;
  *((_QWORD *)ClientContext + 2236) = ClientContext + 17888;
  v2 = NmrRegisterClient(
         (PNPI_CLIENT_CHARACTERISTICS)(ClientContext + 17200),
         ClientContext,
         (PHANDLE)ClientContext + 2159);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        34,
        (unsigned int)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
        *((_QWORD *)ClientContext + 1),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4375, 2u);
  }
  return (unsigned int)v2;
}
