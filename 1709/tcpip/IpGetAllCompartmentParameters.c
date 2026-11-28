/*
 * XREFs of IpGetAllCompartmentParameters @ 0x1C00A6660
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C00045E4 (IppGetNextCompartment.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C001DFC8 (IppFindCompartmentByIdUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 a1)
{
  int *v1; // r15
  __int64 v3; // r13
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // bl
  volatile signed __int32 *CompartmentByIdUnderLock; // rax
  volatile signed __int32 *v7; // rdi
  int v8; // ecx
  int v9; // edi
  KIRQL v10; // bl
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rdi
  void *v13; // rcx
  char v14; // dl
  size_t v15; // r8
  char *v16; // rbx
  KIRQL v17; // r12
  unsigned int LockArray_high; // r15d
  __int64 v19; // r14
  size_t v20; // r8
  void *v21; // rcx
  int v23; // ecx
  volatile signed __int32 *NextCompartment; // rax
  __int64 v25; // rcx
  int Src; // [rsp+20h] [rbp-60h] BYREF
  __int64 v27; // [rsp+24h] [rbp-5Ch]
  int v28; // [rsp+2Ch] [rbp-54h]
  _DWORD v29[4]; // [rsp+30h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-40h] BYREF
  __int64 v31; // [rsp+58h] [rbp-28h] BYREF
  __int128 v32; // [rsp+60h] [rbp-20h]

  v1 = *(int **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v31 = 0LL;
  v32 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v31, (char *)&v31 + 4);
  ThreadObjectCompartmentId = HIDWORD(v31);
  if ( !HIDWORD(v31) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v3 + 17736));
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v3 + 17720, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
  v7 = CompartmentByIdUnderLock;
  KeLowerIrql(v5);
  if ( v7 )
  {
    v32 = *(_OWORD *)(v7 + 1);
    IppDereferenceCompartment((PVOID)v7);
  }
  v8 = *(_DWORD *)(a1 + 32);
  if ( !v8 )
  {
    v9 = *v1;
    if ( !*v1 )
      v9 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v10 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v3 + 17736));
    v11 = IppFindCompartmentByIdUnderLock(v3 + 17720, v9);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    v12 = v11;
    KeLowerIrql(v10);
    if ( v12 )
    {
      if ( HIDWORD(v31) == *v12 )
        goto LABEL_10;
      v25 = v32 - *(_QWORD *)(v12 + 1);
      if ( (_QWORD)v32 == *(_QWORD *)(v12 + 1) )
        v25 = *((_QWORD *)&v32 + 1) - *(_QWORD *)(v12 + 3);
      if ( !v25 || v31 == 0x1FFFFFFFFLL )
      {
LABEL_10:
        if ( *(_DWORD *)(a1 + 32) )
          *v1 = *v12;
        v13 = *(void **)(a1 + 40);
        if ( v13 )
        {
          v14 = *((_BYTE *)v12 + 64);
          v15 = *(unsigned int *)(a1 + 48);
          v27 = 0LL;
          v28 = 0;
          Src = *((_DWORD *)v12 + 17);
          v27 = (v14 & 2) != 0;
          *(_DWORD *)((char *)&v27 + 1) = (v14 & 4) != 0;
          HIDWORD(v27) = *((unsigned __int8 *)v12 + 65);
          LOBYTE(v28) = (v14 & 8) != 0;
          HIWORD(v28) = (v14 & 0x20) != 0;
          BYTE1(v28) = (v14 & 0x10) != 0;
          memmove(v13, &Src, v15);
        }
        if ( *(_QWORD *)(a1 + 56) )
        {
          v16 = (char *)(v12 + 48);
          v29[0] = *((_DWORD *)v12 + 44);
          v17 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v19 = ((LockArray_high & v12[50]) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)((char *)v12 + v19 + 192));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v12 + 24) )
          {
            _InterlockedDecrement((volatile signed __int32 *)&v16[v19]);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12 + 24, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)&v16[v19]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v29[1] = PtGetNumNodes(*((_QWORD *)v12 + 64));
          _InterlockedDecrement((volatile signed __int32 *)&v16[64 * (LockArray_high & v12[50]) + 64]);
          KeLowerIrql(v17);
          v20 = *(unsigned int *)(a1 + 64);
          v21 = *(void **)(a1 + 56);
          v29[2] = *((_DWORD *)v12 + 297);
          v29[3] = *((_DWORD *)v12 + 176);
          memmove(v21, v29, v20);
        }
        *(_DWORD *)(a1 + 80) = 0;
        IppDereferenceCompartment((PVOID)v12);
        return 0LL;
      }
      IppDereferenceCompartment((PVOID)v12);
    }
    return 3221226021LL;
  }
  v23 = v8 - 1;
  if ( v23 )
  {
    if ( v23 == 1 )
      goto LABEL_23;
    return 3221225485LL;
  }
  else
  {
    memset(v1, 0, *(unsigned int *)(a1 + 24));
LABEL_23:
    while ( 1 )
    {
      NextCompartment = IppGetNextCompartment(v3, *v1, &v31);
      v12 = NextCompartment;
      if ( !NextCompartment )
        return 2147483674LL;
      if ( (NextCompartment[16] & 0x40) != 0 )
        goto LABEL_10;
      *v1 = *NextCompartment;
      IppDereferenceCompartment((PVOID)NextCompartment);
    }
  }
}
