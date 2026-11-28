/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C00A24FC
 * Callers:
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 *     TcpCreateTimers @ 0x1C00A23D0 (TcpCreateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C00A246C (OlmRssUpdateTimers.c)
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
