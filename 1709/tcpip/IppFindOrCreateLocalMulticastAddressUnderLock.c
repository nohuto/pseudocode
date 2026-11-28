/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834
 * Callers:
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0005740 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv4pAddressInterface @ 0x1C0006800 (Ipv4pAddressInterface.c)
 *     IppCreateMulticastSessionState @ 0x1C00194A4 (IppCreateMulticastSessionState.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00664E0 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C0174D50 (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pStartAdvertising @ 0x1C0191D10 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1C0199230 (Ipv6pStartAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C00199E8 (IppJoinGroupAtFl.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0019B68 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(
        char *Buf2,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        __int64 *a4)
{
  PRTL_AVL_TABLE v4; // rax
  PRTL_AVL_TABLE *v5; // rsi
  unsigned int v6; // edi
  __int64 v10; // r13
  size_t v11; // r15
  PRTL_AVL_TABLE i; // rbx
  __int64 LocalAddress; // rax
  __int64 p_OrderedPointer; // rbx
  int v15; // eax
  __int64 v17; // rcx
  char *v18; // rax
  PVOID NodeOrParent; // [rsp+60h] [rbp-48h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+18h]

  v21 = a3;
  v4 = *a2;
  v5 = a2 + 84;
  v6 = 0;
  *a4 = 0LL;
  v10 = *(_QWORD *)&v4->WhichOrderedElement;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a2[85] )
  {
    for ( i = *v5; ; i = (PRTL_AVL_TABLE)i->BalancedRoot.Parent )
    {
      if ( i == (PRTL_AVL_TABLE)v5 )
      {
        NodeOrParent = v5;
        SearchResult = TableInsertAsLeft;
        goto LABEL_7;
      }
      if ( !memcmp(&i[1].DepthOfTree, Buf2, v11) )
        break;
    }
    NodeOrParent = i;
    SearchResult = TableFoundNode;
  }
  else
  {
    v18 = (char *)RtlLookupElementGenericTableFullAvl(*v5, Buf2 - 120, &NodeOrParent, &SearchResult);
    if ( v18 )
      i = (PRTL_AVL_TABLE)(v18 - 32);
    else
LABEL_7:
      i = 0LL;
  }
  if ( i )
  {
    v17 = *(_QWORD *)&i[-1].DeleteCount;
    p_OrderedPointer = (__int64)&i[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v17, 1LL);
LABEL_11:
    if ( *(_BYTE *)(p_OrderedPointer + 220) )
    {
      v15 = IppJoinGroupAtFl(p_OrderedPointer, v21);
      v6 = v15;
      if ( v15 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer);
        return v6;
      }
      if ( v15 != 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(p_OrderedPointer + 216));
        *(_BYTE *)(p_OrderedPointer + 220) = 0;
      }
    }
    *a4 = p_OrderedPointer;
    return v6;
  }
  LocalAddress = IppCreateLocalAddress(
                   v10,
                   (_DWORD)Buf2,
                   3,
                   (_DWORD)a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(v5, LocalAddress + 72, 152LL, (unsigned int)v11, NodeOrParent, SearchResult);
    *(_BYTE *)(p_OrderedPointer + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)&(*a2)->BalancedRoot.RightChild + 1);
    IppAddressTrace(4, (unsigned int)"Created multicast address", v10, (_DWORD)Buf2, *((_DWORD *)a2 + 2));
    goto LABEL_11;
  }
  return 3221225626LL;
}
