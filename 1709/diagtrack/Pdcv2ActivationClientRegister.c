/*
 * XREFs of Pdcv2ActivationClientRegister @ 0x180152ED0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     PdcPortOpen @ 0x180153550 (PdcPortOpen.c)
 *     PdcAcquireRwLockExclusive2 @ 0x180153BEC (PdcAcquireRwLockExclusive2.c)
 *     PdcGetModuleName @ 0x180153C74 (PdcGetModuleName.c)
 *     PdcReleaseRwLockExclusive2 @ 0x180153CD8 (PdcReleaseRwLockExclusive2.c)
 *     PdcInitializeETW @ 0x18015425C (PdcInitializeETW.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER @ 0x1801548F8 (Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x1801549B0 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801549F0 (PdcCreateWatchdogAroundClientCall.c)
 */

__int64 __fastcall Pdcv2ActivationClientRegister(int a1, __int128 *a2, _QWORD *a3)
{
  bool v4; // zf
  unsigned int v6; // ebx
  char *Heap; // rax
  char *v8; // rdi
  HANDLE MutexW; // rax
  __int128 v10; // xmm0
  __int64 v11; // rcx
  int ModuleName; // eax
  int v13; // ecx
  int v14; // edx
  _BYTE pv[72]; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+90h] [rbp+8h] BYREF
  __int64 (__fastcall *v18)(); // [rsp+A0h] [rbp+18h] BYREF

  v17 = a1;
  *a3 = 0LL;
  v4 = *(_DWORD *)a2 == 1;
  LOBYTE(v17) = 0;
  if ( v4 && *((_QWORD *)a2 + 1) )
  {
    PdcCreateWatchdogAroundClientCall(pv);
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xF8uLL);
    v8 = Heap;
    if ( Heap )
    {
      memset(Heap, 0, 0xF8uLL);
      *((_QWORD *)v8 + 1) = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
      MutexW = CreateMutexW(0LL, 0, 0LL);
      *((_QWORD *)v8 + 1) = MutexW;
      if ( !MutexW )
        GetLastError();
      PdcAcquireRwLockExclusive2(v8 + 8, &v17);
      *(_DWORD *)v8 = 843138128;
      *((_DWORD *)v8 + 6) = 77;
      v8[64] = 1;
      *((_QWORD *)v8 + 10) = v8 + 72;
      *((_QWORD *)v8 + 9) = v8 + 72;
      v10 = *a2;
      v18 = Pdcv2pActivationClientCallback;
      *(_OWORD *)(v8 + 40) = v10;
      *((_QWORD *)v8 + 7) = *((_QWORD *)a2 + 2);
      ModuleName = PdcGetModuleName(v11, v8 + 92);
      v14 = 0;
      if ( ModuleName >= 0 )
        v14 = (_DWORD)v8 + 92;
      v6 = PdcPortOpen(v13, v14, (_DWORD)v8, (unsigned int)&v18);
      if ( !v6 )
      {
        *a3 = v8;
        PdcInitializeETW();
        Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER(v8, 0LL);
        PdcReleaseRwLockExclusive2(v8 + 8, &v17);
        v8 = 0LL;
      }
      if ( v8 )
      {
        if ( (_BYTE)v17 )
          PdcReleaseRwLockExclusive2(v8 + 8, &v17);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
    }
    else
    {
      v6 = -1073741801;
    }
  }
  else
  {
    v6 = -1073741584;
  }
  PdcCancelWatchdogAroundClientCall(pv);
  return v6;
}
