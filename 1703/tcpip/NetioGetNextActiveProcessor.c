/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C0084E8C
 * Callers:
 *     TcpCreateTimers @ 0x1C0084D54 (TcpCreateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0084DF4 (OlmRssUpdateTimers.c)
 *     TcpRepartitionState @ 0x1C0098748 (TcpRepartitionState.c)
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
