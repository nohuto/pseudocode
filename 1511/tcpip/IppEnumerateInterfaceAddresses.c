/*
 * XREFs of IppEnumerateInterfaceAddresses @ 0x1C0060B70
 * Callers:
 *     IpEnumerateAllUnicastAddresses @ 0x1C0060930 (IpEnumerateAllUnicastAddresses.c)
 *     IppEnumerateAllAddresses @ 0x1C0098930 (IppEnumerateAllAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008F3CC (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00AD440 (IppLeaveGroupAtFl.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppFillMulticastAddressRod @ 0x1C015951C (IppFillMulticastAddressRod.c)
 */

__int64 __fastcall IppEnumerateInterfaceAddresses(__int64 a1, char *a2, int a3, __int64 a4, unsigned int *a5)
{
  __int64 v8; // rdi
  KIRQL v9; // r12
  unsigned int v10; // r15d
  _QWORD *v11; // r10
  unsigned int v12; // esi
  char *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  void *v16; // rbx
  __int64 v17; // r14
  unsigned int *v18; // rax
  unsigned int v19; // r13d
  __int64 v20; // r15
  _QWORD *v21; // r12
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // r10
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  int v35; // eax
  int v36; // ebx
  _DWORD *v37; // r12
  _WORD *v38; // r14
  __int64 v39; // r15
  int v40; // eax
  int v41; // ebx
  int v42; // ecx
  __int64 v43; // rdx
  __int128 v44; // xmm0
  __int64 v45; // r8
  __int64 v47; // rdx
  unsigned int v48; // edx
  unsigned int v49; // ecx
  bool v50; // zf
  __int64 v51; // rbx
  __int64 v52; // r8
  _DWORD *v53; // r14
  __int64 v54; // rdx
  __int64 v55; // rbx
  char *v56; // rax
  char *v57; // r13
  unsigned int v58; // [rsp+40h] [rbp-91h]
  size_t Size; // [rsp+48h] [rbp-89h]
  unsigned int Sizea; // [rsp+48h] [rbp-89h]
  __int64 v61; // [rsp+50h] [rbp-81h]
  __int64 v62; // [rsp+50h] [rbp-81h]
  _QWORD *Base; // [rsp+60h] [rbp-71h]
  int v66; // [rsp+6Ch] [rbp-65h]
  __int64 v67; // [rsp+78h] [rbp-59h]
  int *v68; // [rsp+80h] [rbp-51h]
  __int64 v69; // [rsp+88h] [rbp-49h]
  __int64 v70; // [rsp+90h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+98h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-21h] BYREF
  ULONG RestartKey[8]; // [rsp+C8h] [rbp-9h] BYREF

  v58 = 0;
  memset(RestartKey, 0, sizeof(RestartKey));
  v8 = *(_QWORD *)(a1 + 16);
  v67 = *(_QWORD *)(a4 + 16);
  v66 = *(_DWORD *)(a4 + 88);
  v68 = *(int **)(*(_QWORD *)a4 + 32LL);
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &v71);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
  }
  v10 = *((_DWORD *)a2 + 4);
  if ( !v10 )
    goto LABEL_73;
  Base = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v10, 0x676E7049u);
  v11 = Base;
  if ( !Base )
  {
    v58 = -1073741670;
LABEL_73:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    KeLowerIrql(v9);
    return v58;
  }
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
      v62 = *(unsigned int *)(*(_QWORD *)a2 + 80LL);
      Sizea = *(_DWORD *)(*(_QWORD *)a2 + 88LL);
      v56 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)a2,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey[2],
                      RestartKey,
                      (char *)&RestartKey[4] - (unsigned int)v62);
      v57 = v56;
      if ( !v56 )
        break;
      memmove(&RestartKey[4], &v56[v62], Sizea);
      v11 = Base;
      v13 = v57 - 32;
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
    v11[v15] = v13 - 72;
  }
  while ( v12 < v10 );
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  KeLowerIrql(v9);
  v16 = Base;
  v17 = v12;
  v61 = v12;
  qsort(Base, v12, 8uLL, IppAddressCompare);
  v18 = a5;
  v19 = *a5;
  if ( !v12 )
    goto LABEL_50;
  v20 = a4;
  v21 = Base;
  Size = (size_t)Base;
  do
  {
    v22 = *v21;
    if ( v66 == v19 )
    {
      IppDereferenceLocalAddress();
      v58 = 261;
      goto LABEL_48;
    }
    if ( a3 != 1 )
    {
      if ( a3 == 3 )
      {
        v54 = *(_QWORD *)(v20 + 56);
        v55 = *(_QWORD *)(v20 + 72);
        if ( v54 )
          IppFillMulticastAddressRod(*v21, v54 + 12LL * v19);
        if ( v55 )
        {
          *(_DWORD *)(v55 + 4LL * v19) = 0;
          *(_DWORD *)(v55 + 4LL * v19) = *(_DWORD *)(*(_QWORD *)(v22 + 8) + 8LL);
        }
      }
      goto LABEL_43;
    }
    v23 = *(_QWORD *)(a4 + 40);
    v24 = *(_QWORD *)(a4 + 56);
    v25 = *(_QWORD *)(a4 + 72);
    v70 = v24;
    v69 = v25;
    if ( v23 )
    {
      v26 = v23 + 28LL * v19;
      v27 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v28 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - v27;
      *(_QWORD *)v26 = 0LL;
      *(_QWORD *)(v26 + 8) = 0LL;
      *(_QWORD *)(v26 + 16) = 0LL;
      v29 = (v27 + (v28 >> 1)) >> 8;
      *(_DWORD *)(v26 + 24) = 0;
      v30 = *(_DWORD *)(v22 + 144);
      if ( v30 == -1 )
      {
        v31 = -1;
      }
      else
      {
        v48 = v29 - *(_DWORD *)(v22 + 148);
        if ( v48 >= v30 )
        {
          v31 = 0;
          goto LABEL_55;
        }
        v31 = v30 - v48;
      }
      if ( v31 == -1 )
      {
        v32 = -1;
        goto LABEL_24;
      }
LABEL_55:
      v32 = v31 >> 1;
LABEL_24:
      *(_DWORD *)v26 = v32;
      v33 = *(_DWORD *)(v22 + 140);
      if ( v33 == -1 )
      {
        v34 = -1;
      }
      else
      {
        v49 = v29 - *(_DWORD *)(v22 + 148);
        if ( v49 >= v33 )
        {
          v34 = 0;
          goto LABEL_58;
        }
        v34 = v33 - v49;
      }
      if ( v34 == -1 )
      {
        v35 = -1;
LABEL_28:
        *(_DWORD *)(v26 + 4) = v35;
        *(_DWORD *)(v26 + 8) = (int)(*(_DWORD *)(v22 + 60) << 24) >> 28;
        *(_DWORD *)(v26 + 12) = (int)(*(_DWORD *)(v22 + 60) << 28) >> 28;
        *(_BYTE *)(v26 + 16) = *(_BYTE *)(v22 + 156);
        *(_BYTE *)(v26 + 17) = *(_BYTE *)(v22 + 56) & 1;
        *(_DWORD *)(v26 + 20) = *(_DWORD *)(v22 + 168);
        *(_BYTE *)(v26 + 24) = *(_BYTE *)(v22 + 56) >> 7;
        goto LABEL_29;
      }
LABEL_58:
      v35 = v34 >> 1;
      goto LABEL_28;
    }
LABEL_29:
    if ( v24 )
    {
      v36 = 0;
      *(_QWORD *)(v24 + 8LL * v19) = 0LL;
      v37 = *(_DWORD **)(v22 + 8);
      v38 = **(_WORD ***)(v22 + 16);
      v39 = *(_QWORD *)(*(_QWORD *)v37 + 120LL);
      v40 = (*(__int64 (__fastcall **)(_WORD *))(v39 + 168))(v38);
      if ( v40 != 14 )
      {
        if ( *(_WORD *)(v39 + 28) == 23 )
        {
          if ( *v38 || v38[1] || v38[2] || v38[3] || v38[4] || v38[5] || v38[6] )
          {
LABEL_33:
            if ( v40 <= 1 )
            {
              v41 = v37[2];
            }
            else if ( v40 >= 14 )
            {
              v41 = **(_DWORD **)v37;
            }
            else
            {
              v41 = v37[v40 + 190] & 0xFFFFFFF;
            }
            v36 = v41 & 0xFFFFFFF;
            goto LABEL_37;
          }
          v50 = v38[7] == 256;
        }
        else
        {
          v50 = *(_BYTE *)v38 == 127;
        }
        if ( !v50 )
          goto LABEL_33;
      }
LABEL_37:
      *(_DWORD *)(v70 + 8LL * v19) = v36;
      v42 = *(_DWORD *)(v22 + 104);
      if ( v42 == 4 && !*(_DWORD *)(*(_QWORD *)(v22 + 8) + 32LL) )
        v42 = 3;
      v25 = v69;
      v21 = (_QWORD *)Size;
      *(_DWORD *)(v70 + 8LL * v19 + 4) = v42;
    }
    v20 = a4;
    if ( v25 )
    {
      *(_QWORD *)(v25 + 8LL * v19) = 0LL;
      *(_QWORD *)(v25 + 8LL * v19) = *(_QWORD *)(v22 + 64);
    }
LABEL_43:
    if ( v68 == &Ipv4Global )
    {
      v47 = 2LL * v19;
      *(_QWORD *)(v67 + 8 * v47) = 0LL;
      *(_QWORD *)(v67 + 8 * v47 + 8) = 0LL;
      *(_DWORD *)(v67 + 8 * v47 + 8) = ***(_DWORD ***)(v22 + 16);
      *(_QWORD *)(v67 + 8 * v47) = v8;
    }
    else
    {
      v43 = 3LL * v19;
      *(_QWORD *)(v67 + 8 * v43) = 0LL;
      *(_QWORD *)(v67 + 8 * v43 + 8) = 0LL;
      *(_QWORD *)(v67 + 8 * v43 + 16) = 0LL;
      v44 = *(_OWORD *)**(_QWORD **)(v22 + 16);
      *(_QWORD *)(v67 + 8 * v43) = v8;
      *(_OWORD *)(v67 + 8 * v43 + 8) = v44;
    }
    if ( *(_DWORD *)(v22 + 24) == 3 )
    {
      v51 = *(_QWORD *)(v22 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v51 + 376), &LockHandle);
      while ( *(_DWORD *)(v51 + 384) )
        ;
      v52 = *(_QWORD *)(v22 + 32);
      v53 = *(_DWORD **)(v22 + 8);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v52
                                        + (unsigned int)(*(_DWORD *)(v52 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v52 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v52 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        if ( *(_QWORD *)(v22 + 72) != v22 + 72 )
        {
          IppDeleteAdaptiveTableEntry(v53 + 166);
          IppLeaveGroupAtFl(v22);
        }
        IppAddressTrace(
          4,
          (unsigned int)"Removing multicast group",
          *(_QWORD *)(*(_QWORD *)v53 + 120LL),
          **(_QWORD **)(v22 + 16),
          v53[2]);
        IppCleanupLocalAddress(v22);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v51 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v51);
    }
    else
    {
      v45 = *(_QWORD *)(v22 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v45
                                        + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v45 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v45 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress(v22);
      }
    }
    v17 = v61;
    ++v19;
LABEL_48:
    ++v21;
    --v17;
    Size = (size_t)v21;
    v61 = v17;
  }
  while ( v17 );
  v16 = Base;
  v18 = a5;
LABEL_50:
  *v18 = v19;
  ExFreePoolWithTag(v16, 0x676E7049u);
  return v58;
}
