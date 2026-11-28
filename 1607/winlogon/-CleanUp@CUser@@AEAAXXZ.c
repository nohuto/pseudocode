/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x1400176D0
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140017890 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400136CC (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140015F18 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 */

void __fastcall CUser::CleanUp(HANDLE *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rdi
  HANDLE v4; // rcx
  HANDLE ProcessHeap; // rax
  HANDLE v6; // rax
  HKEY v7; // rcx
  HANDLE v8; // rax
  HANDLE v9; // rcx
  HANDLE v10; // rbx
  HANDLE v11; // rax

  CUser::DeactivateLogonHoursTimers((CUser *)this);
  CUser::StopDeferredPostAuthenticationWork((PTP_TIMER *)this);
  v2 = (HANDLE *)&unk_14008F7E0;
  v3 = 11LL;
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
  v4 = this[49];
  if ( v4 && WaitForSingleObject(v4, 0) != 258 )
  {
    CloseHandle(this[49]);
    this[49] = 0LL;
  }
  HeapFree(this[1], 0, this[12]);
  this[12] = 0LL;
  HeapFree(this[1], 0, this[11]);
  this[11] = 0LL;
  HeapFree(this[1], 0, this[13]);
  this[13] = 0LL;
  if ( this[14] )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this[14]);
    this[14] = 0LL;
  }
  v6 = GetProcessHeap();
  HeapFree(v6, 0, this[19]);
  this[19] = 0LL;
  HeapFree(this[1], 0, this[31]);
  this[31] = 0LL;
  v7 = (HKEY)this[27];
  if ( v7 )
  {
    RegCloseKey(v7);
    this[27] = 0LL;
  }
  v8 = GetProcessHeap();
  HeapFree(v8, 0, this[15]);
  this[15] = 0LL;
  v9 = this[17];
  if ( v9 )
  {
    NtClose(v9);
    this[17] = 0LL;
  }
  if ( this[54] )
    UHHeapFree(this + 54);
  if ( this[26] )
  {
    HeapFree(this[1], 0, this[26]);
    this[26] = 0LL;
  }
  v10 = this[28];
  if ( v10 )
  {
    if ( *((_DWORD *)this + 58) )
    {
      LsaFreeReturnBuffer(this[28]);
    }
    else
    {
      v11 = GetProcessHeap();
      HeapFree(v11, 0, v10);
    }
    this[28] = 0LL;
  }
}
