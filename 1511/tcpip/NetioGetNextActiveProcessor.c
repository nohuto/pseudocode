/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C009D600
 * Callers:
 *     TcpRepartitionState @ 0x1C0091DF8 (TcpRepartitionState.c)
 *     TcpCreateTimers @ 0x1C009D4D0 (TcpCreateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C009D56C (OlmRssUpdateTimers.c)
 * Callees:
 *     <none>
 */

bool __fastcall NetioGetNextActiveProcessor(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    *a1 = 0;
    return 1;
  }
  ++*a1;
  return *a1 != KeQueryActiveProcessorCountEx(0xFFFFu);
}
