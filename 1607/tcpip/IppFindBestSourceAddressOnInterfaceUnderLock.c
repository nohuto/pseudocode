/*
 * XREFs of IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C005AB10
 * Callers:
 *     IppFindBestSourceAddressOnInterface @ 0x1C001D180 (IppFindBestSourceAddressOnInterface.c)
 *     IppGetNeighborSolicitationSource @ 0x1C0021C70 (IppGetNeighborSolicitationSource.c)
 *     Ipv4pGetSolicitationSource @ 0x1C017B9B0 (Ipv4pGetSolicitationSource.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C6F0 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C017C944 (Icmpv4RouterSolicitationTimeout.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C005CBD8 (IppUpdateBestSourceAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterfaceUnderLock(__int64 *a1, IN6_ADDR *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // r9
  int v6; // edi
  __int64 (__fastcall *v7)(IN6_ADDR *); // rax
  char *v8; // rbx
  IN6_ADDR *v9; // r15
  KIRQL v10; // r12
  char *v11; // r9
  __int64 v12; // r14
  unsigned int v13; // edi
  char *v14; // r10
  unsigned int v15; // edx
  IN6_ADDR *v16; // r11
  UCHAR v17; // cl
  char v18; // al
  __int64 v19; // rax
  __int64 v20; // rsi
  int v21; // r12d
  __int64 v22; // rbx
  char *v23; // rcx
  __int64 result; // rax
  __int64 v25; // r8
  __int64 v26; // r14
  unsigned int v27; // r15d
  char *v28; // rax
  char *v29; // rdi
  size_t Size; // [rsp+38h] [rbp-81h]
  int v31[2]; // [rsp+50h] [rbp-69h] BYREF
  int v32; // [rsp+58h] [rbp-61h]
  int v33; // [rsp+5Ch] [rbp-5Dh]
  int v34; // [rsp+60h] [rbp-59h] BYREF
  int v35; // [rsp+64h] [rbp-55h] BYREF
  int v36; // [rsp+68h] [rbp-51h]
  __int64 v37; // [rsp+70h] [rbp-49h]
  int v38[2]; // [rsp+78h] [rbp-41h]
  __int64 v39; // [rsp+80h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-31h] BYREF
  IN6_ADDR v41; // [rsp+A0h] [rbp-19h] BYREF
  ULONG RestartKey[8]; // [rsp+B0h] [rbp-9h] BYREF

  v3 = *a1;
  *(_QWORD *)v31 = 0LL;
  v34 = 0;
  v35 = 0;
  v5 = *(_QWORD *)(v3 + 40);
  v37 = (__int64)a1;
  v39 = a3;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  v7 = *(__int64 (__fastcall **)(IN6_ADDR *))(v5 + 168);
  v32 = v6;
  v8 = 0LL;
  v33 = v7(a2);
  v9 = a2;
  if ( v6 != 16 )
  {
    v9 = &v41;
    v36 = *(_DWORD *)a2->u.Byte;
    v41 = in6addr_v4mappedprefix;
    *(_DWORD *)&v41.u.Word[6] = v36;
  }
  v10 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01CBF48);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01CBF48);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01CBF48);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01CBF50 )
    goto LABEL_32;
  v11 = (char *)Src;
  v12 = (unsigned int)dword_1C01CBF50;
  do
  {
    v13 = *((_DWORD *)v11 + 4);
    v14 = v11;
    v15 = v13;
    v16 = v9;
    if ( v13 <= 8 )
    {
LABEL_10:
      if ( (!v15 || v16->u.Byte[0] >> (8 - v15) == (unsigned __int8)*v14 >> (8 - v15))
        && (!v8 || *((_DWORD *)v8 + 4) < v13) )
      {
        v8 = v11;
      }
    }
    else
    {
      while ( 1 )
      {
        v17 = v16->u.Byte[0];
        v16 = (IN6_ADDR *)((char *)v16 + 1);
        v18 = *v14++;
        if ( v17 != v18 )
          break;
        v15 -= 8;
        if ( v15 <= 8 )
          goto LABEL_10;
      }
    }
    v11 += 28;
    --v12;
  }
  while ( v12 );
  if ( !v8 )
LABEL_32:
    v8 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v8 + 20);
  _InterlockedDecrement(&dword_1C01CBF48);
  *(_QWORD *)v38 = v19;
  KeLowerIrql(v10);
  memset(RestartKey, 0, sizeof(RestartKey));
  v20 = v37;
  v21 = v38[1];
  v22 = v37 + 600;
  do
  {
    if ( *(_QWORD *)(v22 + 8) )
    {
      v23 = *(char **)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v23 = *(char **)v22;
      if ( v23 == (char *)v22 )
      {
        *(_QWORD *)&RestartKey[2] = 0LL;
        v23 = 0LL;
      }
      else
      {
        *(_QWORD *)&RestartKey[2] = *(_QWORD *)v23;
      }
    }
    else
    {
      v26 = *(unsigned int *)(*(_QWORD *)v22 + 80LL);
      v27 = *(_DWORD *)(*(_QWORD *)v22 + 88LL);
      v28 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)v22,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey[2],
                      RestartKey,
                      (char *)&RestartKey[4] - v26);
      v29 = v28;
      if ( !v28 )
        break;
      memmove(&RestartKey[4], &v28[v26], v27);
      v23 = v29 - 32;
    }
    if ( !v23 )
      break;
    LODWORD(Size) = v32;
  }
  while ( (unsigned int)IppUpdateBestSourceAddress(
                          (int)v23 - 72,
                          (int)v31,
                          (int)&v35,
                          (int)&v34,
                          a2,
                          v33,
                          v21,
                          Size,
                          v20,
                          v39) != 1 );
  result = *(_QWORD *)v31;
  if ( *(_QWORD *)v31 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)v31 + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v25
                                      + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v25 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
    return *(_QWORD *)v31;
  }
  return result;
}
