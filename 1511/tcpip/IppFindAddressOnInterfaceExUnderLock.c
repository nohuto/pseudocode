/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x1C0060010
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C005D4A0 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0060378 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0060398 (IppFindAddressOnInterfaceEx.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C838 (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterface @ 0x1C00B4F60 (IppFindAddressOnInterface.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0060130 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceExUnderLock(PRTL_AVL_TABLE *a1, char *a2)
{
  PRTL_AVL_TABLE *v4; // rdi
  PRTL_AVL_TABLE Parent; // rbx
  size_t Parent_high; // r15
  __int64 v7; // r8
  __int64 result; // rax
  char *v9; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+8h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp+18h] BYREF

  if ( ((unsigned int (__fastcall *)(char *))(*a1)[1].BalancedRoot.RightChild[5].RightChild)(a2) == 3 )
    return IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  v4 = a1 + 74;
  if ( a1[75] )
  {
    Parent = *v4;
    if ( *v4 != (PRTL_AVL_TABLE)v4 )
    {
      Parent_high = HIWORD((*a1)[1].BalancedRoot.RightChild->RightChild->Parent);
      while ( memcmp(&Parent[1].BalancedRoot.Balance, a2, Parent_high) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)v4 )
          goto LABEL_13;
      }
      NodeOrParent = Parent;
      SearchResult = TableFoundNode;
      goto LABEL_7;
    }
LABEL_13:
    NodeOrParent = a1 + 74;
    SearchResult = TableInsertAsLeft;
    goto LABEL_14;
  }
  v9 = (char *)RtlLookupElementGenericTableFullAvl(*v4, a2 - 96, &NodeOrParent, &SearchResult);
  if ( !v9 )
  {
LABEL_14:
    Parent = 0LL;
    goto LABEL_7;
  }
  Parent = (PRTL_AVL_TABLE)(v9 - 32);
LABEL_7:
  if ( Parent )
  {
    v7 = *(_QWORD *)&Parent[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v7
                                      + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
    return (__int64)&Parent[-1].OrderedPointer;
  }
  else
  {
    result = IppFindAddressInAddressSetUnderLock(a1, a2, 4LL);
    if ( !result )
      return IppFindAddressInAddressSetUnderLock(a1, a2, 2LL);
  }
  return result;
}
