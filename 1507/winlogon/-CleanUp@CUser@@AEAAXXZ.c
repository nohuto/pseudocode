/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x14000B9F4
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14000BB90 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14000B8C8 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14000BE3C (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 */

void __fastcall CUser::CleanUp(HANDLE *this)
{
  HANDLE *v2; // rdi
  __int64 v3; // rsi
  HANDLE v4; // rcx
  HANDLE ProcessHeap; // rax
  HANDLE v6; // rax
  HKEY v7; // rcx
  HANDLE v8; // rax
  HANDLE v9; // rcx
  HANDLE v10; // rdi
  HANDLE v11; // rax

  CUser::DeactivateLogonHoursTimers((CUser *)this);
  CUser::StopDeferredPostAuthenticationWork((CUser *)this);
  v2 = qword_140078EC0;
  v3 = 10LL;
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
  v4 = this[47];
  if ( v4 && WaitForSingleObject(v4, 0) != 258 )
  {
    CloseHandle(this[47]);
    this[47] = 0LL;
  }
  HeapFree(this[1], 0, this[11]);
  this[11] = 0LL;
  HeapFree(this[1], 0, this[12]);
  this[12] = 0LL;
  if ( this[13] )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this[13]);
    this[13] = 0LL;
  }
  v6 = GetProcessHeap();
  HeapFree(v6, 0, this[18]);
  this[18] = 0LL;
  HeapFree(this[1], 0, this[29]);
  this[29] = 0LL;
  v7 = (HKEY)this[26];
  if ( v7 )
  {
    RegCloseKey(v7);
    this[26] = 0LL;
  }
  v8 = GetProcessHeap();
  HeapFree(v8, 0, this[14]);
  this[14] = 0LL;
  v9 = this[16];
  if ( v9 )
    NtClose(v9);
  if ( this[52] )
    UHHeapFree(this + 52);
  if ( this[25] )
  {
    HeapFree(this[1], 0, this[25]);
    this[25] = 0LL;
  }
  v10 = this[27];
  if ( v10 )
  {
    if ( *((_DWORD *)this + 107) )
    {
      LsaFreeReturnBuffer(this[27]);
      this[27] = 0LL;
    }
    else
    {
      v11 = GetProcessHeap();
      HeapFree(v11, 0, v10);
    }
  }
}
