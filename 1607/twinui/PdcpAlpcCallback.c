/*
 * XREFs of PdcpAlpcCallback @ 0x1805816D0
 * Callers:
 *     <none>
 * Callees:
 *     PdcpAlpcProcessMessage @ 0x180581730 (PdcpAlpcProcessMessage.c)
 */

void __fastcall PdcpAlpcCallback(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_ALPC a3)
{
  volatile signed __int32 *v4; // rdi

  if ( _InterlockedIncrement((volatile signed __int32 *)a2 + 12) == 1 )
  {
    v4 = (volatile signed __int32 *)(a2 + 44);
    do
    {
      PdcpAlpcProcessMessage(a2, a2, a3);
      _InterlockedIncrement(v4);
      if ( *v4 == *((_DWORD *)a2 + 10) )
        RtlWakeAddressAll((PVOID)v4);
    }
    while ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 12, 0xFFFFFFFF) > 1 );
  }
}
