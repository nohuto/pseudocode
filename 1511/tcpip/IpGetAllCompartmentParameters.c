/*
 * XREFs of IpGetAllCompartmentParameters @ 0x1C0098C00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0064AA8 (IppGetNextCompartment.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  volatile signed __int32 *v4; // rsi
  int v5; // ecx
  __int64 v6; // r14
  volatile signed __int32 ThreadObjectCompartmentId; // r15d
  KIRQL v8; // r12
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v11; // rbx
  void *v12; // rcx
  char v13; // dl
  size_t v14; // r8
  volatile signed __int32 *v15; // rsi
  KIRQL v16; // al
  unsigned int LockArray_high; // r15d
  KIRQL v18; // r12
  __int64 v19; // r14
  int NumNodes; // eax
  int v21; // ecx
  size_t v22; // r8
  void *v23; // rcx
  int v25; // ecx
  volatile signed __int32 *NextCompartment; // rax
  int Src; // [rsp+20h] [rbp-50h] BYREF
  __int64 v28; // [rsp+24h] [rbp-4Ch]
  int v29; // [rsp+2Ch] [rbp-44h]
  _DWORD v30[4]; // [rsp+30h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+58h] [rbp-18h] BYREF

  v2 = *a1;
  v4 = (volatile signed __int32 *)a1[2];
  v5 = *((_DWORD *)a1 + 8);
  v6 = *(_QWORD *)(v2 + 32);
  if ( v5 )
  {
    v25 = v5 - 1;
    if ( v25 )
    {
      if ( v25 == 1 )
        goto LABEL_26;
      return 3221225485LL;
    }
    else
    {
      memset((void *)v4, 0, *((unsigned int *)a1 + 6));
LABEL_26:
      while ( 1 )
      {
        NextCompartment = IppGetNextCompartment(v6, *v4);
        v11 = NextCompartment;
        if ( !NextCompartment )
          return 2147483674LL;
        if ( (NextCompartment[10] & 0x40) != 0 )
          goto LABEL_11;
        *v4 = *NextCompartment;
        IppDereferenceCompartment((__int64)NextCompartment);
      }
    }
  }
  else
  {
    ThreadObjectCompartmentId = *v4;
    if ( !*v4 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
    v8 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 17928));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 17920)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 17928));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 17920), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 17928));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v9 = (_QWORD **)(*(_QWORD *)(v6 + 17912)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v6 + 17908) - 1)));
    for ( i = *v9; i != v9; i = (_QWORD *)*i )
    {
      v11 = (volatile signed __int32 *)(i - 3);
      if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(v11 + 4);
        goto LABEL_10;
      }
    }
    v11 = 0LL;
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 17928));
    KeLowerIrql(v8);
    if ( v11 )
    {
LABEL_11:
      if ( *((_DWORD *)a1 + 8) )
        *v4 = *v11;
      v12 = (void *)a1[5];
      if ( v12 )
      {
        v13 = *((_BYTE *)v11 + 40);
        v14 = *((unsigned int *)a1 + 12);
        v28 = 0LL;
        v29 = 0;
        Src = *((_DWORD *)v11 + 25);
        v28 = (v13 & 2) != 0;
        *(_DWORD *)((char *)&v28 + 1) = (v13 & 4) != 0;
        HIDWORD(v28) = *((unsigned __int8 *)v11 + 96);
        LOBYTE(v29) = (v13 & 8) != 0;
        HIWORD(v29) = (v13 & 0x20) != 0;
        BYTE1(v29) = (v13 & 0x10) != 0;
        memmove(v12, &Src, v14);
      }
      if ( a1[7] )
      {
        v15 = v11 + 48;
        v30[0] = *((_DWORD *)v11 + 40);
        v16 = KfRaiseIrql(2u);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v18 = v16;
        v19 = ((LockArray_high & v11[50]) + 1LL) << 6;
        _InterlockedIncrement((volatile signed __int32 *)((char *)v11 + v19 + 192));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v11 + 24) )
        {
          _InterlockedDecrement((volatile signed __int32 *)((char *)v15 + v19));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 24, &v32);
          _InterlockedIncrement((volatile signed __int32 *)((char *)v15 + v19));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
        }
        NumNodes = PtGetNumNodes(*((_QWORD *)v11 + 64));
        v21 = *((_DWORD *)v11 + 50);
        v30[1] = NumNodes;
        _InterlockedDecrement(&v15[16 * (LockArray_high & v21) + 16]);
        KeLowerIrql(v18);
        v22 = *((unsigned int *)a1 + 16);
        v23 = (void *)a1[7];
        v30[2] = *((_DWORD *)v11 + 297);
        v30[3] = *((_DWORD *)v11 + 176);
        memmove(v23, v30, v22);
      }
      *((_DWORD *)a1 + 20) = 0;
      if ( _InterlockedExchangeAdd(v11 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v11);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
