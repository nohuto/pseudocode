/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x1C00B5260
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00880D0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF__IPV4__IPV4_D @ 0x1C0184978 (WPP_SF__IPV4__IPV4_D.c)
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
  __int64 p_OrderedPointer; // rdi
  int v12; // ebx
  ULONG v13; // r12d
  __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // r8
  _DWORD *DataBuffer; // rax
  char *v18; // rbx
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  char *v24; // rax
  int v25; // [rsp+28h] [rbp-D8h]
  __int64 v26; // [rsp+30h] [rbp-D0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v28[36]; // [rsp+50h] [rbp-B0h] BYREF
  KIRQL NewIrql; // [rsp+180h] [rbp+80h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+188h] [rbp+88h] BYREF
  PVOID NodeOrParent; // [rsp+190h] [rbp+90h] BYREF
  __int64 v32; // [rsp+198h] [rbp+98h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = (char *)(a1 + 152);
  v26 = *(_QWORD *)v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    v25 = *(_DWORD *)(a1 + 88);
    WPP_SF__IPV4__IPV4_D(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1 + 148, (__int64)v4);
  }
  v6 = *(_QWORD *)(a1 + 112);
  v32 = v6;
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
      MulticastAddressOnInterfaceUnderLock = (__int64)IppFindMulticastAddressOnInterfaceUnderLock(v3, v4);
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
        v6 = v32;
      }
      else
      {
        v24 = (char *)RtlLookupElementGenericTableFullAvl(*v7, v4 - 96, &NodeOrParent, &SearchResult);
        if ( v24 )
          Parent = (PRTL_AVL_TABLE)(v24 - 32);
        else
          Parent = 0LL;
      }
      if ( Parent )
      {
        v10 = *(_QWORD *)&Parent[-1].DeleteCount;
        p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v10
                                          + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
        goto LABEL_18;
      }
      p_OrderedPointer = IppFindAddressInAddressSetUnderLock(v3, (__int64)v4, 4);
      if ( p_OrderedPointer )
      {
LABEL_18:
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 392));
        KeLowerIrql(NewIrql);
        if ( p_OrderedPointer )
        {
          if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
          {
            IppDereferenceLocalAddress(p_OrderedPointer);
            p_OrderedPointer = 0LL;
          }
          if ( p_OrderedPointer )
          {
            if ( (unsigned int)(*(_DWORD *)(p_OrderedPointer + 24) - 3) > 1 )
            {
              v12 = *(unsigned __int16 *)(v3 + 122);
              LOBYTE(v25) = 0;
              v13 = (unsigned __int16)(*(_WORD *)(a1 + 104) + 20 + *(_WORD *)(v6 + 8));
              v14 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                      NetioCompleteNetBufferAndNetBufferListChain,
                      0LL,
                      0LL,
                      0LL,
                      0,
                      v25);
              v15 = v14;
              if ( v14 )
              {
                if ( (int)NetioRetreatNetBufferList(v14, v13, (unsigned int)(v12 + 28)) < 0 )
                {
                  NetioDereferenceNetBufferList(v15, 0LL, v16);
                }
                else
                {
                  DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(v15 + 8), v13, 0LL, 1u, 0);
                  *(_OWORD *)DataBuffer = *(_OWORD *)(a1 + 136);
                  v18 = (char *)(DataBuffer + 5);
                  DataBuffer[4] = *(_DWORD *)(a1 + 152);
                  memmove(DataBuffer + 5, *(const void **)(a1 + 96), *(unsigned __int16 *)(a1 + 104));
                  memmove(
                    &v18[*(unsigned __int16 *)(a1 + 104)],
                    (const void *)(*(_QWORD *)(v6 + 48) + *(unsigned int *)(v6 + 60)),
                    *(unsigned __int16 *)(v6 + 8));
                  v19 = *(_QWORD *)(v15 + 8);
                  v20 = *(_DWORD *)(v19 + 24);
                  if ( v20 > dword_1C01D64B8 )
                  {
                    v21 = v20 - dword_1C01D64B8;
                    *(_DWORD *)(v19 + 24) -= v21;
                    *(_DWORD *)(v19 + 88) += v21;
                  }
                  memset(v28, 0, 0xE0uLL);
                  LODWORD(v28[19]) = 0;
                  v28[20] = a1 + 148;
                  v28[21] = v26;
                  v28[0] = v15;
                  v28[14] = v3;
                  v28[16] = p_OrderedPointer;
                  LOWORD(v28[27]) = 267;
                  IppSendControl(1, (__int64)&Ipv4Global, (__int64)v28);
                }
              }
            }
            if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(p_OrderedPointer);
            }
            else
            {
              v22 = *(_QWORD *)(p_OrderedPointer + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v22
                                                + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v22 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress(p_OrderedPointer);
              }
            }
          }
        }
        return;
      }
      MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock(v3, (__int64)v4, 2);
    }
    p_OrderedPointer = MulticastAddressOnInterfaceUnderLock;
    goto LABEL_18;
  }
}
