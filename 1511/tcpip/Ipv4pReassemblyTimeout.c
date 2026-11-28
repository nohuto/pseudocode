/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x1C00B2FB0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0060130 (IppFindAddressInAddressSetUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     WPP_SF__IPV4__IPV4_D @ 0x1C0171E44 (WPP_SF__IPV4__IPV4_D.c)
 */

void __fastcall Ipv4pReassemblyTimeout(__int64 a1, int a2)
{
  __int64 v2; // rsi
  char *v3; // r15
  __int64 v5; // r13
  KIRQL v6; // r12
  PRTL_AVL_TABLE *v7; // rbx
  PRTL_AVL_TABLE Parent; // rdi
  size_t v9; // r12
  __int64 v10; // r8
  __int64 p_OrderedPointer; // rdi
  int v12; // ebx
  ULONG v13; // r12d
  __int64 v14; // rax
  __int64 v15; // r15
  _DWORD *DataBuffer; // rax
  char *v17; // rbx
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // eax
  _QWORD *v21; // rbx
  __int64 v22; // r14
  _QWORD *v23; // r12
  __int64 v24; // rsi
  int v25; // eax
  __int64 v26; // rdx
  __int64 **i; // rsi
  __int64 *v28; // rcx
  char *v29; // rax
  char *v30; // rcx
  __int64 v31; // rcx
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  char *v33; // rax
  ULONG Priority; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v36; // [rsp+38h] [rbp-C8h]
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v38; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v40[36]; // [rsp+70h] [rbp-90h] BYREF
  KIRQL NewIrql; // [rsp+1A0h] [rbp+A0h]
  PVOID *NewIrqla; // [rsp+1A0h] [rbp+A0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+1A8h] [rbp+A8h] BYREF
  PVOID NodeOrParent; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v45; // [rsp+1B8h] [rbp+B8h]

  v2 = *(_QWORD *)(a1 + 56);
  v3 = (char *)(a1 + 152);
  v45 = *(_QWORD *)v2;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    Priority = *(_DWORD *)(a1 + 88);
    WPP_SF__IPV4__IPV4_D(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, 2, a1 + 148, (__int64)v3);
  }
  v5 = *(_QWORD *)(a1 + 112);
  if ( v5 && (*(_DWORD *)(a1 + 176) & 0x40000000) == 0 )
  {
    v6 = KfRaiseIrql(2u);
    NewIrql = v6;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 376)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 384));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 376), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v2 + 120LL) + 176LL))(v3) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v2, (int)v3);
    }
    else
    {
      v7 = (PRTL_AVL_TABLE *)(v2 + 592);
      if ( *(_QWORD *)(v2 + 600) )
      {
        Parent = *v7;
        if ( *v7 == (PRTL_AVL_TABLE)v7 )
        {
LABEL_53:
          NodeOrParent = (PVOID)(v2 + 592);
          Parent = 0LL;
          SearchResult = TableInsertAsLeft;
        }
        else
        {
          v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 120LL) + 16LL) + 6LL);
          while ( memcmp(&Parent[1].BalancedRoot.Balance, v3, v9) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)v7 )
              goto LABEL_53;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
        }
        v6 = NewIrql;
      }
      else
      {
        v33 = (char *)RtlLookupElementGenericTableFullAvl(*v7, v3 - 96, &NodeOrParent, &SearchResult);
        if ( v33 )
          Parent = (PRTL_AVL_TABLE)(v33 - 32);
        else
          Parent = 0LL;
      }
      if ( Parent )
      {
        v10 = *(_QWORD *)&Parent[-1].DeleteCount;
        p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
        NewIrqla = (PVOID *)p_OrderedPointer;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v10
                                          + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
        goto LABEL_18;
      }
      NewIrqla = IppFindAddressInAddressSetUnderLock(v2, v3, 4);
      p_OrderedPointer = (__int64)NewIrqla;
      if ( NewIrqla )
      {
LABEL_18:
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 384));
        KeLowerIrql(v6);
        if ( p_OrderedPointer )
        {
          if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
          {
            IppDereferenceLocalAddress(p_OrderedPointer);
            p_OrderedPointer = 0LL;
            NewIrqla = 0LL;
          }
          if ( p_OrderedPointer )
          {
            if ( (unsigned int)(*(_DWORD *)(p_OrderedPointer + 24) - 3) > 1 )
            {
              v12 = *(unsigned __int16 *)(v2 + 122);
              v13 = (unsigned __int16)(*(_WORD *)(v5 + 8) + *(_WORD *)(a1 + 104) + 20);
              LOBYTE(Priority) = 0;
              v14 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                      NetioCompleteNetBufferAndNetBufferListChain,
                      0LL,
                      0LL,
                      0LL,
                      0,
                      Priority);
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
                    (const void *)(*(_QWORD *)(v5 + 48) + *(unsigned int *)(v5 + 60)),
                    *(unsigned __int16 *)(v5 + 8));
                  v18 = *(_QWORD *)(v15 + 8);
                  v19 = *(_DWORD *)(v18 + 24);
                  if ( v19 > dword_1C01AC044 )
                  {
                    v20 = v19 - dword_1C01AC044;
                    *(_DWORD *)(v18 + 24) -= v20;
                    *(_DWORD *)(v18 + 88) += v20;
                  }
                  memset(v40, 0, 0xD8uLL);
                  v40[13] = v2;
                  v40[15] = p_OrderedPointer;
                  v40[19] = a1 + 148;
                  v21 = v40;
                  v40[20] = v45;
                  v40[0] = v15;
                  LODWORD(v40[18]) = 0;
                  LOWORD(v40[26]) = 267;
                  *(_QWORD *)(v15 + 144) = 0LL;
                  v38 = &v37;
                  v36 = &v35;
                  v37 = 0LL;
                  v35 = 0LL;
                  do
                  {
                    v22 = *v21;
                    v23 = (_QWORD *)v21[25];
                    v21[25] = 0LL;
                    ++dword_1C01B0AF0;
                    v24 = *v21;
                    v25 = NetioRetreatNetBufferList(*v21, 8LL, (unsigned __int16)word_1C01AC02A);
                    if ( v25 >= 0 )
                    {
                      for ( i = *(__int64 ***)(v24 + 8); i; i = (__int64 **)*i )
                      {
                        v28 = i[1];
                        if ( (*((_BYTE *)v28 + 10) & 5) != 0 )
                          v29 = (char *)v28[3];
                        else
                          v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
                        v30 = &v29[*((unsigned int *)i + 4)];
                        *v30 = *((_BYTE *)v21 + 208);
                        v30[1] = *((_BYTE *)v21 + 209);
                        *((_WORD *)v30 + 1) = 0;
                        *((_DWORD *)v30 + 1) = *((_DWORD *)v21 + 53);
                      }
                      *((_WORD *)v21 + 24) = 2;
                      *((_WORD *)v21 + 28) = 1;
                      v25 = 0;
                      *((_DWORD *)v21 + 13) = 0;
                    }
                    *(_DWORD *)(v22 + 140) = v25;
                    if ( v25 < 0 )
                    {
                      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
                      {
                        WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          11LL,
                          &WPP_b8b5df3f0381f8ebf3c0cda9d21dd3b0_Traceguids);
                      }
                      ++dword_1C01B0AF4;
                      *v36 = v22;
                      v36 = (__int64 *)v22;
                    }
                    else
                    {
                      ++*(&Ipv4Global + *((unsigned __int8 *)v21 + 208) + 4798);
                      *v38 = (__int64)v21;
                      v38 = v21 + 25;
                    }
                    v21 = v23;
                  }
                  while ( v23 );
                  p_OrderedPointer = (__int64)NewIrqla;
                  if ( v37 )
                    IppSendDatagramsCommon(
                      (__int64)&Ipv4Global,
                      0,
                      (__int64)&Ipv4Global,
                      *((_QWORD *)&Ipv4Global + 8 * (unsigned __int64)*(unsigned __int16 *)(v37 + 56) + 69),
                      v37);
                  if ( v35 )
                  {
                    LOBYTE(v26) = 1;
                    NetioDereferenceNetBufferListChain(v35, v26);
                  }
                }
              }
            }
            if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(p_OrderedPointer);
            }
            else
            {
              v31 = *(_QWORD *)(p_OrderedPointer + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v31
                                                + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v31 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress(p_OrderedPointer);
              }
            }
          }
        }
        return;
      }
      MulticastAddressOnInterfaceUnderLock = (__int64)IppFindAddressInAddressSetUnderLock(v2, v3, 2);
    }
    NewIrqla = (PVOID *)MulticastAddressOnInterfaceUnderLock;
    p_OrderedPointer = MulticastAddressOnInterfaceUnderLock;
    goto LABEL_18;
  }
}
