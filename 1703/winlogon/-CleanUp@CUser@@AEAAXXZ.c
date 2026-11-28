/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x1400201F0
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140020400 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001B254 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14001BD18 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14001DDC4 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E6F0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 */

void __fastcall CUser::CleanUp(RTL_SRWLOCK *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rdi
  PVOID Ptr; // rcx
  HANDLE ProcessHeap; // rax
  HANDLE v6; // rax
  HKEY v7; // rcx
  HANDLE v8; // rax
  PVOID v9; // rcx
  PVOID v10; // rcx
  PVOID v11; // rbx
  HANDLE v12; // rax

  CUser::DeactivateLogonHoursTimers((CUser *)this);
  CUser::StopDeferredPostAuthenticationWork((PTP_TIMER *)this);
  v2 = (HANDLE *)&unk_140096940;
  v3 = 12LL;
  do
  {
    if ( *v2 )
    {
      CloseHandle(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  AcquireSRWLockExclusive(this + 57);
  CUser::StopWinlogonRegistryKeyListener((CUser *)this);
  HIDWORD(this[69].Ptr) = 0;
  CUser::StopUserPresencePollingUnderLock((CUser *)this);
  if ( this != (RTL_SRWLOCK *)-456LL )
    ReleaseSRWLockExclusive(this + 57);
  Ptr = this[50].Ptr;
  if ( Ptr && WaitForSingleObject(Ptr, 0) != 258 )
  {
    CloseHandle(this[50].Ptr);
    this[50].Ptr = 0LL;
  }
  HeapFree(this[1].Ptr, 0, this[12].Ptr);
  this[12].Ptr = 0LL;
  HeapFree(this[1].Ptr, 0, this[11].Ptr);
  this[11].Ptr = 0LL;
  HeapFree(this[1].Ptr, 0, this[13].Ptr);
  this[13].Ptr = 0LL;
  if ( this[14].Ptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this[14].Ptr);
    this[14].Ptr = 0LL;
  }
  v6 = GetProcessHeap();
  HeapFree(v6, 0, this[20].Ptr);
  this[20].Ptr = 0LL;
  HeapFree(this[1].Ptr, 0, this[32].Ptr);
  this[32].Ptr = 0LL;
  v7 = (HKEY)this[28].Ptr;
  if ( v7 )
  {
    RegCloseKey(v7);
    this[28].Ptr = 0LL;
  }
  v8 = GetProcessHeap();
  HeapFree(v8, 0, this[15].Ptr);
  this[15].Ptr = 0LL;
  v9 = this[17].Ptr;
  if ( v9 )
  {
    NtClose(v9);
    this[17].Ptr = 0LL;
  }
  v10 = this[18].Ptr;
  if ( v10 )
  {
    NtClose(v10);
    this[18].Ptr = 0LL;
  }
  if ( this[55].Ptr )
    UHHeapFree(&this[55]);
  if ( this[27].Ptr )
  {
    HeapFree(this[1].Ptr, 0, this[27].Ptr);
    this[27].Ptr = 0LL;
  }
  v11 = this[29].Ptr;
  if ( v11 )
  {
    if ( LODWORD(this[30].Ptr) )
    {
      LsaFreeReturnBuffer(this[29].Ptr);
    }
    else
    {
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v11);
    }
    this[29].Ptr = 0LL;
  }
}
