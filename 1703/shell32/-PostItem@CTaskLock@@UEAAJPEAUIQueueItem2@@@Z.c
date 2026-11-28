/*
 * XREFs of ?PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z @ 0x1803B9F90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskLock::PostItem(CTaskLock *this, struct IQueueItem2 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  _DWORD *v5; // rax
  signed int LastError; // eax
  unsigned int v7; // ebx

  if ( a2 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    if ( (**(__int64 (__fastcall ***)(CTaskLock *))this)(this) )
    {
      v5 = (_DWORD *)*((_QWORD *)this + 11);
      if ( v5 )
        LODWORD(v5) = *v5;
      if ( (_DWORD)v5 || (*(unsigned __int8 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this) )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, a2) == -1 )
        {
          v7 = -2147024882;
        }
        else
        {
          v7 = 0;
          (*(void (__fastcall **)(struct IQueueItem2 *))(*(_QWORD *)a2 + 8LL))(a2);
        }
      }
      else
      {
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError > 0 )
          v7 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    else
    {
      v7 = -2147467259;
    }
    LeaveCriticalSection(v4);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
