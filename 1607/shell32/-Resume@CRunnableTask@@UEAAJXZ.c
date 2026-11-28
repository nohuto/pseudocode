/*
 * XREFs of ?Resume@CRunnableTask@@UEAAJXZ @ 0x1802D1F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::Resume(CRunnableTask *this)
{
  bool v3; // zf
  void *v4; // rcx

  if ( *((_DWORD *)this + 11) != 2 )
    return 2147500037LL;
  v3 = *((_DWORD *)this + 16) == 0;
  *((_DWORD *)this + 11) = 1;
  if ( !v3 )
  {
    _InterlockedExchange((volatile __int32 *)this + 16, 0);
    v4 = (void *)*((_QWORD *)this + 7);
    if ( v4 )
      ResetEvent(v4);
  }
  return (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 88LL))(this);
}
