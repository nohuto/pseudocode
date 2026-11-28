/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00883C4
 * Callers:
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C008804C (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pAddressInterface @ 0x1C0090C20 (Ipv4pAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0091C4C (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00AF290 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv4pStartAdvertising @ 0x1C0183370 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1C0187F70 (Ipv6pStartAdvertising.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C0088578 (IppJoinGroupAtFl.c)
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C00886D4 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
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
  int v19; // [rsp+38h] [rbp-70h]
  PVOID NodeOrParent; // [rsp+60h] [rbp-48h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+18h]

  v22 = a3;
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
    CarAcquireCacheAwareReference(v17, 1);
LABEL_11:
    if ( *(_BYTE *)(p_OrderedPointer + 220) )
    {
      v15 = IppJoinGroupAtFl(p_OrderedPointer, v22);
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
  v19 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  LocalAddress = IppCreateLocalAddress(v10, Buf2, 3LL);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(
      v5,
      LocalAddress + 72,
      152LL,
      (unsigned int)v11,
      NodeOrParent,
      SearchResult,
      -1,
      v19,
      0LL,
      0,
      0);
    *(_BYTE *)(p_OrderedPointer + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)&(*a2)->BalancedRoot.RightChild + 1);
    IppAddressTrace(4, (unsigned int)"Created multicast address", v10, (_DWORD)Buf2, *((_DWORD *)a2 + 2));
    goto LABEL_11;
  }
  return 3221225626LL;
}
