/*
 * XREFs of ?_Init@CWaitTask@@AEAAJXZ @ 0x1800D53A8
 * Callers:
 *     ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x1800D5290 (-CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitTask::_Init(PVOID Context)
{
  unsigned int v2; // edi
  HANDLE EventW; // rax

  v2 = -2147024882;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)Context + 2) = EventW;
  if ( EventW
    && RegisterWaitForSingleObject(
         (PHANDLE)Context + 1,
         EventW,
         (WAITORTIMERCALLBACK)CWaitTask::s_WaitBeforeCursing,
         Context,
         0xC8u,
         0x18u) )
  {
    _InterlockedIncrement((volatile signed __int32 *)Context);
    return 0;
  }
  return v2;
}
