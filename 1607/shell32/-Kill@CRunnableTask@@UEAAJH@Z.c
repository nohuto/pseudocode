/*
 * XREFs of ?Kill@CRunnableTask@@UEAAJH@Z @ 0x1800C6A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::Kill(CRunnableTask *this)
{
  void *v2; // rcx

  if ( (*((_BYTE *)this + 48) & 2) == 0 )
    return 2147500033LL;
  if ( *((_DWORD *)this + 11) != 1 )
    return 1LL;
  if ( _InterlockedExchange((volatile __int32 *)this + 11, 3) != 4 && *((_DWORD *)this + 16) != 1 )
  {
    _InterlockedExchange((volatile __int32 *)this + 16, 1);
    v2 = (void *)*((_QWORD *)this + 7);
    if ( v2 )
      SetEvent(v2);
  }
  return 0LL;
}
