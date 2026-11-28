/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1802A8400
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1802A6280 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180436910 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_1806C0610);
  if ( !--dword_1806C0608 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_1806C0610);
}
