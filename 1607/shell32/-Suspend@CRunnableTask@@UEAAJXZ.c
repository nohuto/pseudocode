/*
 * XREFs of ?Suspend@CRunnableTask@@UEAAJXZ @ 0x1800C6A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::Suspend(CRunnableTask *this)
{
  void *v3; // rcx

  if ( (*((_BYTE *)this + 48) & 1) == 0 )
    return 2147500033LL;
  if ( *((_DWORD *)this + 11) != 1 )
    return 2147500037LL;
  if ( _InterlockedExchange((volatile __int32 *)this + 11, 2) == 4 )
  {
    *((_DWORD *)this + 11) = 4;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)this + 16) != 1 )
    {
      _InterlockedExchange((volatile __int32 *)this + 16, 1);
      v3 = (void *)*((_QWORD *)this + 7);
      if ( v3 )
        SetEvent(v3);
    }
    return (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 80LL))(this);
  }
}
