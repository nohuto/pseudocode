/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C00B5914
 * Callers:
 *     OlmRssUpdateTimers @ 0x1C0008D94 (OlmRssUpdateTimers.c)
 *     TcpRepartitionState @ 0x1C00ACB18 (TcpRepartitionState.c)
 *     TcpCreateTimers @ 0x1C00B5874 (TcpCreateTimers.c)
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
