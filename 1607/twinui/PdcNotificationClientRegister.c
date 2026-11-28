/*
 * XREFs of PdcNotificationClientRegister @ 0x180197E8C
 * Callers:
 *     ?Initialize@ConnectedStandbyHelper@@QEAAJPEAVViewEventDispatcher@@@Z @ 0x180197E14 (-Initialize@ConnectedStandbyHelper@@QEAAJPEAVViewEventDispatcher@@@Z.c)
 * Callees:
 *     PdcPortOpen @ 0x180197FA0 (PdcPortOpen.c)
 *     PdcAcquireRwLockExclusive @ 0x1801981A0 (PdcAcquireRwLockExclusive.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall PdcNotificationClientRegister(__int64 a1, __int128 *a2, void *a3, RTL_SRWLOCK **a4)
{
  RTL_SRWLOCK *Heap; // rax
  RTL_SRWLOCK *v8; // rdi
  __int128 v9; // xmm0
  void *v10; // xmm1_8
  int v11; // edx
  int v12; // ecx
  unsigned int v13; // ebx
  RTL_SRWLOCK *v14; // rcx
  __int64 (__fastcall *v16)(); // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( *(_DWORD *)a2 == 1 && *((_QWORD *)a2 + 1) )
  {
    Heap = (RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x68uLL);
    v8 = Heap;
    if ( Heap )
    {
      memset_0(Heap, 0, 0x68uLL);
      v9 = *a2;
      v8[5].Ptr = a3;
      v10 = (void *)*((_QWORD *)a2 + 2);
      *(_OWORD *)&v8[6].Ptr = v9;
      LODWORD(v8->Ptr) = 1315136592;
      v8[8].Ptr = v10;
      LODWORD(v8[3].Ptr) = 34;
      LOBYTE(v8[9].Ptr) = 1;
      v16 = PdcpNotificationClientCallback;
      v8[1].Ptr = 0LL;
      v8[2].Ptr = 0LL;
      InitializeSRWLock(v8 + 1);
      PdcAcquireRwLockExclusive(&v8[1]);
      v13 = PdcPortOpen(v12, v11, (_DWORD)v8, (unsigned int)&v16);
      v14 = v8 + 1;
      if ( v13 )
      {
        LODWORD(v8[2].Ptr) = 0;
        ReleaseSRWLockExclusive(v14);
      }
      else
      {
        *a4 = v8;
        LODWORD(v8[2].Ptr) = 0;
        ReleaseSRWLockExclusive(v14);
        v8 = 0LL;
      }
      if ( v8 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741584;
  }
  return v13;
}
