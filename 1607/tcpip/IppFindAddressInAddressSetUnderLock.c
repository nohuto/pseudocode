/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C00A6C64
 * Callers:
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0094694 (IppCreateLocalTemporaryAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00A6948 (IppFindAddressOnInterfaceExUnderLock.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00BA760 (Ipv4pReassemblyTimeout.c)
 *     IppFindAddressInAddressSet @ 0x1C0164850 (IppFindAddressInAddressSet.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppGetAddressEntrySize @ 0x1C002817C (IppGetAddressEntrySize.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressInAddressSetUnderLock(PRTL_AVL_TABLE *a1, char *a2, int a3)
{
  PVOID *p_OrderedPointer; // rdi
  PRTL_AVL_TABLE *v5; // rsi
  int v6; // eax
  size_t v7; // rdx
  PRTL_AVL_TABLE Parent; // rbx
  size_t v10; // r14
  __int64 v11; // r15
  char *v12; // rax
  PVOID NodeOrParent; // [rsp+50h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp+18h] BYREF

  p_OrderedPointer = 0LL;
  switch ( a3 )
  {
    case 1:
      v5 = a1 + 75;
      break;
    case 2:
      v5 = a1 + 78;
      break;
    case 4:
      v5 = a1 + 81;
      break;
    default:
      v5 = a1 + 84;
      break;
  }
  v6 = IppGetAddressEntrySize(a3) - 72;
  if ( v5[1] )
  {
    Parent = *v5;
    if ( *v5 == (PRTL_AVL_TABLE)v5 )
    {
LABEL_7:
      NodeOrParent = v5;
      SearchResult = TableInsertAsLeft;
LABEL_8:
      Parent = 0LL;
      goto LABEL_9;
    }
    v10 = v7;
    v11 = v6;
    while ( memcmp((char *)Parent + v11, a2, v10) )
    {
      Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
      if ( Parent == (PRTL_AVL_TABLE)v5 )
        goto LABEL_7;
    }
    NodeOrParent = Parent;
    SearchResult = TableFoundNode;
  }
  else
  {
    v12 = (char *)RtlLookupElementGenericTableFullAvl(*v5, &a2[-v6 + 32], &NodeOrParent, &SearchResult);
    if ( !v12 )
      goto LABEL_8;
    Parent = (PRTL_AVL_TABLE)(v12 - 32);
  }
LABEL_9:
  if ( Parent )
  {
    p_OrderedPointer = &Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1);
  }
  return p_OrderedPointer;
}
