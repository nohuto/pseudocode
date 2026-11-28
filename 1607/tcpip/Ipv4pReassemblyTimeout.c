/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x1C00BA760
 * Callers:
 *     <none>
 * Callees:
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00A6C64 (IppFindAddressInAddressSetUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00B2DC4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF__IPV4__IPV4_D @ 0x1C017EF94 (WPP_SF__IPV4__IPV4_D.c)
 */

void __fastcall Ipv4pReassemblyTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  char *v4; // r15
  __int64 v6; // r13
  PRTL_AVL_TABLE *v7; // r12
  PRTL_AVL_TABLE Parent; // rdi
  size_t v9; // r13
  __int64 v10; // r8
  PVOID *p_OrderedPointer; // rdi
  int v12; // ebx
  ULONG v13; // r12d
  __int64 v14; // rax
  __int64 v15; // r15
  _DWORD *DataBuffer; // rax
  char *v17; // rbx
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // eax
  PVOID v21; // rcx
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  char *v23; // rax
  int v24; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+30h] [rbp-D0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v27[36]; // [rsp+50h] [rbp-B0h] BYREF
  KIRQL NewIrql; // [rsp+180h] [rbp+80h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+188h] [rbp+88h] BYREF
  PVOID NodeOrParent; // [rsp+190h] [rbp+90h] BYREF
  __int64 v31; // [rsp+198h] [rbp+98h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = (char *)(a1 + 152);
  v25 = *(_QWORD *)v3;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    v24 = *(_DWORD *)(a1 + 88);
    WPP_SF__IPV4__IPV4_D(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1 + 148, (__int64)v4);
  }
  v6 = *(_QWORD *)(a1 + 112);
  v31 = v6;
  if ( v6 && (*(_DWORD *)(a1 + 176) & 0x40000000) == 0 )
  {
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 392));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 384), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 392));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 176LL))(v4) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v3, (__int64)v4);
    }
    else
    {
      v7 = (PRTL_AVL_TABLE *)(v3 + 600);
      if ( *(_QWORD *)(v3 + 608) )
      {
        Parent = *v7;
        if ( *v7 == (PRTL_AVL_TABLE)v7 )
        {
LABEL_39:
          NodeOrParent = (PVOID)(v3 + 600);
          Parent = 0LL;
          SearchResult = TableInsertAsLeft;
        }
        else
        {
          v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL);
          while ( memcmp(&Parent[1].BalancedRoot.Balance, v4, v9) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)v7 )
              goto LABEL_39;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
        }
        v6 = v31;
      }
      else
      {
        v23 = (char *)RtlLookupElementGenericTableFullAvl(*v7, v4 - 96, &NodeOrParent, &SearchResult);
        if ( v23 )
          Parent = (PRTL_AVL_TABLE)(v23 - 32);
        else
          Parent = 0LL;
      }
      if ( Parent )
      {
        v10 = *(_QWORD *)&Parent[-1].DeleteCount;
        p_OrderedPointer = &Parent[-1].OrderedPointer;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v10
                                          + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
        goto LABEL_18;
      }
      p_OrderedPointer = IppFindAddressInAddressSetUnderLock((PRTL_AVL_TABLE *)v3, v4, 4);
      if ( p_OrderedPointer )
      {
LABEL_18:
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 392));
        KeLowerIrql(NewIrql);
        if ( p_OrderedPointer )
        {
          if ( *((_DWORD *)p_OrderedPointer + 6) == 1 && *((int *)p_OrderedPointer + 26) < 3 )
          {
            IppDereferenceLocalAddress((__int64)p_OrderedPointer);
            p_OrderedPointer = 0LL;
          }
          if ( p_OrderedPointer )
          {
            if ( (unsigned int)(*((_DWORD *)p_OrderedPointer + 6) - 3) > 1 )
            {
              v12 = *(unsigned __int16 *)(v3 + 122);
              LOBYTE(v24) = 0;
              v13 = (unsigned __int16)(*(_WORD *)(a1 + 104) + 20 + *(_WORD *)(v6 + 8));
              v14 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                      NetioCompleteNetBufferAndNetBufferListChain,
                      0LL,
                      0LL,
                      0LL,
                      0,
                      v24);
              v15 = v14;
              if ( v14 )
              {
                if ( (int)NetioRetreatNetBufferList(v14, v13, (unsigned int)(v12 + 28)) < 0 )
                {
                  NetioDereferenceNetBufferList(v15, 0LL);
                }
                else
                {
                  DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(v15 + 8), v13, 0LL, 1u, 0);
                  *(_OWORD *)DataBuffer = *(_OWORD *)(a1 + 136);
                  v17 = (char *)(DataBuffer + 5);
                  DataBuffer[4] = *(_DWORD *)(a1 + 152);
                  memmove(DataBuffer + 5, *(const void **)(a1 + 96), *(unsigned __int16 *)(a1 + 104));
                  memmove(
                    &v17[*(unsigned __int16 *)(a1 + 104)],
                    (const void *)(*(_QWORD *)(v6 + 48) + *(unsigned int *)(v6 + 60)),
                    *(unsigned __int16 *)(v6 + 8));
                  v18 = *(_QWORD *)(v15 + 8);
                  v19 = *(_DWORD *)(v18 + 24);
                  if ( v19 > dword_1C01C14A8 )
                  {
                    v20 = v19 - dword_1C01C14A8;
                    *(_DWORD *)(v18 + 24) -= v20;
                    *(_DWORD *)(v18 + 88) += v20;
                  }
                  memset(v27, 0, 0xD8uLL);
                  LODWORD(v27[18]) = 0;
                  v27[19] = a1 + 148;
                  v27[20] = v25;
                  v27[0] = v15;
                  v27[13] = v3;
                  v27[15] = p_OrderedPointer;
                  LOWORD(v27[26]) = 267;
                  IppSendControl(1, (__int64)&Ipv4Global, (__int64)v27);
                }
              }
            }
            if ( *((_DWORD *)p_OrderedPointer + 6) == 3 )
            {
              IppDereferenceLocalMulticastAddress((__int64)p_OrderedPointer);
            }
            else
            {
              v21 = p_OrderedPointer[4];
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v21
                                                + (unsigned int)(*((_DWORD *)v21 + 4)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray) % *((_DWORD *)v21 + 5)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 3, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress((__int64)p_OrderedPointer);
              }
            }
          }
        }
        return;
      }
      MulticastAddressOnInterfaceUnderLock = (__int64)IppFindAddressInAddressSetUnderLock((PRTL_AVL_TABLE *)v3, v4, 2);
    }
    p_OrderedPointer = (PVOID *)MulticastAddressOnInterfaceUnderLock;
    goto LABEL_18;
  }
}
