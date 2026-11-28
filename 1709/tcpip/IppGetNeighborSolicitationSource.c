/*
 * XREFs of IppGetNeighborSolicitationSource @ 0x1C001B4F4
 * Callers:
 *     IppNeighborSolicitationWorker @ 0x1C0010B00 (IppNeighborSolicitationWorker.c)
 *     IppNeighborTimeout @ 0x1C001B868 (IppNeighborTimeout.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C0026F70 (IppUpdateBestSourceAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppGetNeighborSolicitationSource(__int64 a1)
{
  __int64 v1; // r10
  _QWORD *v2; // r14
  __int64 v3; // rax
  IN6_ADDR *v4; // r13
  __int64 v5; // rcx
  int v6; // esi
  __int64 (__fastcall *v7)(IN6_ADDR *); // rax
  char *v8; // rbx
  IN6_ADDR *v9; // rdi
  KIRQL v10; // r12
  char *v11; // r9
  __int64 v12; // r11
  unsigned int v13; // edx
  char *v14; // r8
  IN6_ADDR *v15; // r10
  UCHAR v16; // cl
  char v17; // al
  __int64 v18; // rax
  int v19; // esi
  PRTL_AVL_TABLE *v20; // rbx
  PRTL_AVL_TABLE *v21; // rcx
  __int64 result; // rax
  __int64 v23; // r8
  __int64 *v24; // r10
  __int64 v25; // r10
  __int64 v26; // r10
  __int64 AllocateRoutine_low; // r15
  unsigned int FreeRoutine; // r12d
  char *v29; // rax
  char *v30; // rdi
  size_t Size; // [rsp+40h] [rbp-61h]
  int v32[2]; // [rsp+58h] [rbp-49h] BYREF
  int v33; // [rsp+60h] [rbp-41h]
  int v34; // [rsp+64h] [rbp-3Dh]
  int v35; // [rsp+68h] [rbp-39h] BYREF
  int v36; // [rsp+6Ch] [rbp-35h] BYREF
  int v37; // [rsp+70h] [rbp-31h]
  int v38[2]; // [rsp+78h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-21h] BYREF
  IN6_ADDR v40; // [rsp+98h] [rbp-9h] BYREF
  ULONG RestartKey[8]; // [rsp+A8h] [rbp+7h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  v2 = *(_QWORD **)(a1 + 8);
  if ( v1
    && (v24 = *(__int64 **)(v1 + 200)) != 0LL
    && (v25 = *v24, *(int *)(v25 + 104) >= 3)
    && v2 == *(_QWORD **)(v25 + 8) )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v25 + 32), 1LL);
    return v26;
  }
  else
  {
    v3 = *v2;
    v4 = (IN6_ADDR *)(a1 + 208);
    *(_QWORD *)v32 = 0LL;
    v35 = 0;
    v36 = 0;
    v5 = *(_QWORD *)(v3 + 40);
    v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
    v7 = *(__int64 (__fastcall **)(IN6_ADDR *))(v5 + 168);
    v33 = v6;
    v8 = 0LL;
    v34 = v7(v4);
    v9 = v4;
    if ( v6 != 16 )
    {
      v9 = &v40;
      v37 = *(_DWORD *)v4->u.Byte;
      v40 = in6addr_v4mappedprefix;
      *(_DWORD *)&v40.u.Word[6] = v37;
    }
    v10 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01F3008);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01F3008);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
      _InterlockedIncrement(&dword_1C01F3008);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( !dword_1C01F3010 )
      goto LABEL_39;
    v11 = (char *)Src;
    v12 = (unsigned int)dword_1C01F3010;
    do
    {
      v13 = *((_DWORD *)v11 + 4);
      v14 = v11;
      v15 = v9;
      while ( v13 > 8 )
      {
        v16 = v15->u.Byte[0];
        v15 = (IN6_ADDR *)((char *)v15 + 1);
        v17 = *v14++;
        if ( v16 != v17 )
          goto LABEL_14;
        v13 -= 8;
      }
      if ( (!v13 || v15->u.Byte[0] >> (8 - v13) == (unsigned __int8)*v14 >> (8 - v13))
        && (!v8 || *((_DWORD *)v8 + 4) < *((_DWORD *)v11 + 4)) )
      {
        v8 = v11;
      }
LABEL_14:
      v11 += 28;
      --v12;
    }
    while ( v12 );
    if ( !v8 )
LABEL_39:
      v8 = (char *)&NullPrefixPolicy;
    v18 = *(_QWORD *)(v8 + 20);
    _InterlockedDecrement(&dword_1C01F3008);
    *(_QWORD *)v38 = v18;
    KeLowerIrql(v10);
    memset(RestartKey, 0, sizeof(RestartKey));
    v19 = v38[1];
    v20 = (PRTL_AVL_TABLE *)(v2 + 75);
    do
    {
      if ( v2[76] )
      {
        v21 = *(PRTL_AVL_TABLE **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v21 = (PRTL_AVL_TABLE *)*v20;
        if ( v21 == v20 )
        {
          *(_QWORD *)&RestartKey[2] = 0LL;
          v21 = 0LL;
        }
        else
        {
          *(_QWORD *)&RestartKey[2] = *v21;
        }
      }
      else
      {
        AllocateRoutine_low = LODWORD((*v20)->AllocateRoutine);
        FreeRoutine = (unsigned int)(*v20)->FreeRoutine;
        v29 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        *v20,
                        0LL,
                        0LL,
                        1u,
                        (PVOID *)&RestartKey[2],
                        RestartKey,
                        (char *)&RestartKey[4] - AllocateRoutine_low);
        v30 = v29;
        if ( !v29 )
          break;
        memmove(&RestartKey[4], &v29[AllocateRoutine_low], FreeRoutine);
        v21 = (PRTL_AVL_TABLE *)(v30 - 32);
      }
      if ( !v21 )
        break;
      LODWORD(Size) = v33;
    }
    while ( (unsigned int)IppUpdateBestSourceAddress(
                            (int)v21 - 72,
                            (int)v32,
                            (int)&v36,
                            (int)&v35,
                            v4,
                            v34,
                            v19,
                            Size,
                            (__int64)v2,
                            0LL) != 1 );
    result = *(_QWORD *)v32;
    if ( *(_QWORD *)v32 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)v32 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v23
                                        + (unsigned int)(*(_DWORD *)(v23 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v23 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v23 + 24), 2uLL);
      return *(_QWORD *)v32;
    }
  }
  return result;
}
