/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1801F0D58
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EEC20 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803A9478 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_1805F14C0);
  if ( !--dword_1805F14B8 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_1805F14C0);
}
