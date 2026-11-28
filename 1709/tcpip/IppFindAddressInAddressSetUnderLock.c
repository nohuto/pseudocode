/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C0019000
 * Callers:
 *     IppCreateLocalTemporaryAddress @ 0x1C0004408 (IppCreateLocalTemporaryAddress.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     IppFindAddressInAddressSet @ 0x1C01749DC (IppFindAddressInAddressSet.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C001A7B8 (IppGetAddressEntrySize.c)
 *     IppGetAddressSet @ 0x1C001C688 (IppGetAddressSet.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressInAddressSetUnderLock(__int64 a1, char *a2, unsigned int a3)
{
  PVOID *p_OrderedPointer; // rdi
  unsigned int v5; // r8d
  __int64 AddressSet; // rsi
  int v7; // eax
  unsigned __int16 v8; // r9
  PRTL_AVL_TABLE Parent; // rbx
  size_t v10; // r14
  __int64 v11; // r15
  char *v13; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+8h] BYREF
  PVOID NodeOrParent; // [rsp+68h] [rbp+20h] BYREF

  p_OrderedPointer = 0LL;
  AddressSet = IppGetAddressSet(a1, a3);
  v7 = IppGetAddressEntrySize(v5) - 72;
  if ( !*(_QWORD *)(AddressSet + 8) )
  {
    v13 = (char *)RtlLookupElementGenericTableFullAvl(
                    *(PRTL_AVL_TABLE *)AddressSet,
                    &a2[-v7 + 32],
                    &NodeOrParent,
                    &SearchResult);
    if ( v13 )
    {
      Parent = (PRTL_AVL_TABLE)(v13 - 32);
      goto LABEL_9;
    }
LABEL_7:
    Parent = 0LL;
    goto LABEL_9;
  }
  Parent = *(PRTL_AVL_TABLE *)AddressSet;
  if ( *(_QWORD *)AddressSet == AddressSet )
  {
LABEL_6:
    NodeOrParent = (PVOID)AddressSet;
    SearchResult = TableInsertAsLeft;
    goto LABEL_7;
  }
  v10 = v8;
  v11 = v7;
  while ( memcmp((char *)Parent + v11, a2, v10) )
  {
    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    if ( Parent == (PRTL_AVL_TABLE)AddressSet )
      goto LABEL_6;
  }
  NodeOrParent = Parent;
  SearchResult = TableFoundNode;
LABEL_9:
  if ( Parent )
  {
    p_OrderedPointer = &Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
  }
  return p_OrderedPointer;
}
