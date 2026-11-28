/*
 * XREFs of IppEnumerateInterfaceAddresses @ 0x1C0021108
 * Callers:
 *     IpEnumerateAllAnycastAddresses @ 0x1C0020B10 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C0020C20 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0020E20 (IpEnumerateAllUnicastAddresses.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00645A4 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C009B7A0 (IppLeaveGroupAtFl.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppFillMulticastAddressRod @ 0x1C0174974 (IppFillMulticastAddressRod.c)
 */

__int64 __fastcall IppEnumerateInterfaceAddresses(__int64 a1, char *a2, int a3, __int64 a4, unsigned int *a5)
{
  __int64 v8; // rdi
  KIRQL v9; // r12
  unsigned int v10; // esi
  _QWORD *v11; // r10
  unsigned int v12; // r13d
  char *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int v16; // r13d
  _QWORD *v17; // rbx
  unsigned int *v18; // rax
  unsigned int v19; // r12d
  unsigned int v20; // r15d
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r10
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  int v34; // eax
  int v35; // ebx
  _DWORD *v36; // r12
  _WORD *v37; // r14
  __int64 v38; // r13
  int v39; // eax
  _DWORD *v40; // rax
  int v41; // ecx
  __int64 v42; // rdx
  __int128 v43; // xmm0
  __int64 v44; // r8
  __int64 v46; // rdx
  __int64 v47; // rbx
  __int64 v48; // r8
  int *v49; // r14
  __int64 v50; // rdx
  __int64 v51; // rbx
  unsigned int v52; // edx
  unsigned int v53; // ecx
  bool v54; // zf
  __int64 v55; // r13
  char *v56; // rax
  char *v57; // r15
  int Size; // [rsp+40h] [rbp-91h]
  unsigned int Sizea; // [rsp+40h] [rbp-91h]
  unsigned int Size_4; // [rsp+44h] [rbp-8Dh]
  unsigned int v61; // [rsp+48h] [rbp-89h]
  int v62; // [rsp+4Ch] [rbp-85h]
  _QWORD *Base; // [rsp+58h] [rbp-79h]
  __int64 v66; // [rsp+68h] [rbp-69h]
  __int64 v67; // [rsp+78h] [rbp-59h]
  __int64 v68; // [rsp+80h] [rbp-51h]
  int *v69; // [rsp+88h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+90h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-29h] BYREF
  ULONG RestartKey[8]; // [rsp+C0h] [rbp-11h] BYREF

  v61 = 0;
  memset(RestartKey, 0, sizeof(RestartKey));
  v8 = *(_QWORD *)(a1 + 16);
  v66 = *(_QWORD *)(a4 + 16);
  v62 = *(_DWORD *)(a4 + 88);
  v69 = *(int **)(*(_QWORD *)a4 + 32LL);
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 392));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 384)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &v70);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
  }
  v10 = *((_DWORD *)a2 + 4);
  if ( !v10 )
    goto LABEL_73;
  Base = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v10, 0x676E7049u);
  v11 = Base;
  if ( !Base )
  {
    v61 = -1073741670;
LABEL_73:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
    KeLowerIrql(v9);
    return v61;
  }
  Size_4 = 0;
  v12 = 0;
  do
  {
    if ( *((_QWORD *)a2 + 1) )
    {
      v13 = *(char **)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v13 = *(char **)a2;
      if ( v13 == a2 )
      {
        *(_QWORD *)&RestartKey[2] = 0LL;
        v13 = 0LL;
      }
      else
      {
        *(_QWORD *)&RestartKey[2] = *(_QWORD *)v13;
      }
    }
    else
    {
      v55 = *(unsigned int *)(*(_QWORD *)a2 + 80LL);
      Sizea = *(_DWORD *)(*(_QWORD *)a2 + 88LL);
      v56 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)a2,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey[2],
                      RestartKey,
                      (char *)&RestartKey[4] - v55);
      v57 = v56;
      if ( !v56 )
        break;
      memmove(&RestartKey[4], &v56[v55], Sizea);
      v12 = Size_4;
      v13 = v57 - 32;
      v11 = Base;
    }
    if ( !v13 )
      break;
    v14 = *((_QWORD *)v13 - 5);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v14
                                      + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
    v15 = v12++;
    Size_4 = v12;
    v11[v15] = v13 - 72;
  }
  while ( v12 < v10 );
  v16 = Size_4;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(v9);
  v17 = Base;
  qsort(Base, Size_4, 8uLL, IppAddressCompare);
  v18 = a5;
  Size = 0;
  v19 = 0;
  v20 = *a5;
  if ( !Size_4 )
    goto LABEL_49;
  do
  {
    v21 = v17[v19];
    if ( v62 == v20 )
    {
      IppDereferenceLocalAddress(v17[v19]);
      v61 = 261;
      goto LABEL_47;
    }
    if ( a3 != 1 )
    {
      if ( a3 == 3 )
      {
        v50 = *(_QWORD *)(a4 + 56);
        v51 = *(_QWORD *)(a4 + 72);
        if ( v50 )
          IppFillMulticastAddressRod(v21, v50 + 12LL * v20);
        if ( v51 )
        {
          *(_DWORD *)(v51 + 4LL * v20) = 0;
          *(_DWORD *)(v51 + 4LL * v20) = *(_DWORD *)(*(_QWORD *)(v21 + 8) + 8LL);
        }
      }
      goto LABEL_42;
    }
    v22 = *(_QWORD *)(a4 + 40);
    v23 = *(_QWORD *)(a4 + 56);
    v24 = *(_QWORD *)(a4 + 72);
    v67 = v23;
    v68 = v24;
    if ( v22 )
    {
      v25 = v22 + 28LL * v20;
      v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v27 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - v26;
      *(_QWORD *)v25 = 0LL;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      v28 = (v26 + (v27 >> 1)) >> 8;
      *(_DWORD *)(v25 + 24) = 0;
      v29 = *(_DWORD *)(v21 + 144);
      if ( v29 == -1 )
      {
        v30 = -1;
      }
      else
      {
        v52 = v28 - *(_DWORD *)(v21 + 148);
        if ( v52 >= v29 )
        {
          v30 = 0;
          goto LABEL_66;
        }
        v30 = v29 - v52;
      }
      if ( v30 == -1 )
      {
        v31 = -1;
        goto LABEL_23;
      }
LABEL_66:
      v31 = v30 >> 1;
LABEL_23:
      *(_DWORD *)v25 = v31;
      v32 = *(_DWORD *)(v21 + 140);
      if ( v32 == -1 )
      {
        v33 = -1;
      }
      else
      {
        v53 = v28 - *(_DWORD *)(v21 + 148);
        if ( v53 >= v32 )
        {
          v33 = 0;
          goto LABEL_69;
        }
        v33 = v32 - v53;
      }
      if ( v33 == -1 )
      {
        v34 = -1;
LABEL_27:
        *(_DWORD *)(v25 + 4) = v34;
        *(_DWORD *)(v25 + 8) = (int)(*(_DWORD *)(v21 + 60) << 24) >> 28;
        *(_DWORD *)(v25 + 12) = (int)(*(_DWORD *)(v21 + 60) << 28) >> 28;
        *(_BYTE *)(v25 + 16) = *(_BYTE *)(v21 + 156);
        *(_BYTE *)(v25 + 17) = *(_BYTE *)(v21 + 56) & 1;
        *(_DWORD *)(v25 + 20) = *(_DWORD *)(v21 + 168);
        *(_BYTE *)(v25 + 24) = *(_BYTE *)(v21 + 56) >> 7;
        *(_BYTE *)(v25 + 25) = *(_BYTE *)(v21 + 138);
        goto LABEL_28;
      }
LABEL_69:
      v34 = v33 >> 1;
      goto LABEL_27;
    }
LABEL_28:
    if ( v23 )
    {
      v35 = 0;
      *(_QWORD *)(v23 + 8LL * v20) = 0LL;
      v36 = *(_DWORD **)(v21 + 8);
      v37 = **(_WORD ***)(v21 + 16);
      v38 = *(_QWORD *)(*(_QWORD *)v36 + 40LL);
      v39 = (*(__int64 (__fastcall **)(_WORD *))(v38 + 168))(v37);
      if ( v39 != 14 )
      {
        if ( *(_WORD *)(v38 + 28) == 23 )
        {
          if ( *v37 || v37[1] || v37[2] || v37[3] || v37[4] || v37[5] || v37[6] )
          {
LABEL_32:
            if ( v39 <= 1 )
            {
              v40 = v36 + 2;
            }
            else if ( v39 >= 14 )
            {
              v40 = *(_DWORD **)v36;
            }
            else
            {
              v40 = &v36[v39 + 192];
            }
            v35 = *v40 & 0xFFFFFFF;
            goto LABEL_36;
          }
          v54 = v37[7] == 256;
        }
        else
        {
          v54 = *(_BYTE *)v37 == 127;
        }
        if ( !v54 )
          goto LABEL_32;
      }
LABEL_36:
      *(_DWORD *)(v67 + 8LL * v20) = v35;
      v41 = *(_DWORD *)(v21 + 104);
      if ( v41 == 4 && !*(_DWORD *)(*(_QWORD *)(v21 + 8) + 32LL) )
        v41 = 3;
      v24 = v68;
      v16 = Size_4;
      v19 = Size;
      *(_DWORD *)(v67 + 8LL * v20 + 4) = v41;
    }
    if ( v24 )
    {
      *(_QWORD *)(v24 + 8LL * v20) = 0LL;
      *(_QWORD *)(v24 + 8LL * v20) = *(_QWORD *)(v21 + 64);
    }
LABEL_42:
    if ( v69 == &Ipv4Global )
    {
      v46 = 2LL * v20;
      *(_QWORD *)(v66 + 8 * v46) = 0LL;
      *(_QWORD *)(v66 + 8 * v46 + 8) = 0LL;
      *(_DWORD *)(v66 + 8 * v46 + 8) = ***(_DWORD ***)(v21 + 16);
      *(_QWORD *)(v66 + 8 * v46) = v8;
    }
    else
    {
      v42 = 3LL * v20;
      *(_QWORD *)(v66 + 8 * v42) = 0LL;
      *(_QWORD *)(v66 + 8 * v42 + 8) = 0LL;
      *(_QWORD *)(v66 + 8 * v42 + 16) = 0LL;
      v43 = *(_OWORD *)**(_QWORD **)(v21 + 16);
      *(_QWORD *)(v66 + 8 * v42) = v8;
      *(_OWORD *)(v66 + 8 * v42 + 8) = v43;
    }
    if ( *(_DWORD *)(v21 + 24) == 3 )
    {
      v47 = *(_QWORD *)(v21 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v47 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v47 + 384), &LockHandle);
      while ( *(_DWORD *)(v47 + 392) )
        ;
      v48 = *(_QWORD *)(v21 + 32);
      v49 = *(int **)(v21 + 8);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v48
                                        + (unsigned int)(*(_DWORD *)(v48 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v48 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v48 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        if ( *(_QWORD *)(v21 + 72) != v21 + 72 )
        {
          IppDeleteAdaptiveTableEntry(v49 + 168);
          IppLeaveGroupAtFl(v21);
        }
        IppAddressTrace(
          4u,
          (__int64)"Removing multicast group",
          *(int **)(*(_QWORD *)v49 + 40LL),
          **(_QWORD **)(v21 + 16),
          v49[2]);
        IppCleanupLocalAddress(v21);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( *(int *)(v47 + 144) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v47 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v47);
    }
    else
    {
      v44 = *(_QWORD *)(v21 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v44
                                        + (unsigned int)(*(_DWORD *)(v44 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v44 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v44 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress(v21);
      }
    }
    v17 = Base;
    ++v20;
LABEL_47:
    Size = ++v19;
  }
  while ( v19 < v16 );
  v18 = a5;
LABEL_49:
  *v18 = v20;
  ExFreePoolWithTag(v17, 0x676E7049u);
  return v61;
}
