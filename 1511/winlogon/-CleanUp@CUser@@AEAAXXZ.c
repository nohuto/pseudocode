/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x140017700
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x1400178C0 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140013910 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140015AB8 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 */

void __fastcall CUser::CleanUp(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rdi
  void *v4; // rcx
  HANDLE ProcessHeap; // rax
  HANDLE v6; // rax
  HKEY v7; // rcx
  HANDLE v8; // rax
  void *v9; // rcx
  void *v10; // rbx
  HANDLE v11; // rax

  CUser::DeactivateLogonHoursTimers((PTP_TIMER *)this);
  CUser::StopDeferredPostAuthenticationWork(this);
  v2 = (HANDLE *)&unk_140079510;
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
  v4 = (void *)*((_QWORD *)this + 49);
  if ( v4 && WaitForSingleObject(v4, 0) != 258 )
  {
    CloseHandle(*((HANDLE *)this + 49));
    *((_QWORD *)this + 49) = 0LL;
  }
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 12));
  *((_QWORD *)this + 12) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 14) )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
  v6 = GetProcessHeap();
  HeapFree(v6, 0, *((LPVOID *)this + 19));
  *((_QWORD *)this + 19) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 31));
  *((_QWORD *)this + 31) = 0LL;
  v7 = (HKEY)*((_QWORD *)this + 27);
  if ( v7 )
  {
    RegCloseKey(v7);
    *((_QWORD *)this + 27) = 0LL;
  }
  v8 = GetProcessHeap();
  HeapFree(v8, 0, *((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  v9 = (void *)*((_QWORD *)this + 17);
  if ( v9 )
  {
    NtClose(v9);
    *((_QWORD *)this + 17) = 0LL;
  }
  if ( *((_QWORD *)this + 54) )
    UHHeapFree((char *)this + 432);
  if ( *((_QWORD *)this + 26) )
  {
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 28);
  if ( v10 )
  {
    if ( *((_DWORD *)this + 58) )
    {
      LsaFreeReturnBuffer(*((PVOID *)this + 28));
    }
    else
    {
      v11 = GetProcessHeap();
      HeapFree(v11, 0, v10);
    }
    *((_QWORD *)this + 28) = 0LL;
  }
}
