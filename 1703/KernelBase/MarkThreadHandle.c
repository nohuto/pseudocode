/*
 * XREFs of MarkThreadHandle @ 0x1800D9CE4
 * Callers:
 *     WaitForDebugEventWorker @ 0x1800D9F28 (WaitForDebugEventWorker.c)
 * Callees:
 *     <none>
 */

struct _TEB *__fastcall MarkThreadHandle(int a1)
{
  struct _TEB *result; // rax
  _BYTE *i; // rdx

  result = NtCurrentTeb();
  for ( i = result->DbgSsReserved[0]; i; i = *(_BYTE **)i )
  {
    if ( *((_DWORD *)i + 7) == a1 )
    {
      i[32] = 1;
      return result;
    }
  }
  return result;
}
