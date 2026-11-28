/*
 * XREFs of IppFindAdaptiveTableEntry @ 0x1C0089258
 * Callers:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00880D0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C00B610C (IppFindAndDereferenceMulticastGroup.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01699C8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 */

PRTL_AVL_TABLE __fastcall IppFindAdaptiveTableEntry(
        __int64 a1,
        char *a2,
        int a3,
        unsigned int a4,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  __int64 v6; // rdi
  PRTL_AVL_TABLE Parent; // rbx
  size_t v11; // r14
  __int64 v12; // r15
  char *v13; // rax

  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    Parent = *(PRTL_AVL_TABLE *)a1;
    if ( *(_QWORD *)a1 == a1 )
    {
LABEL_3:
      Parent = 0LL;
      *NodeOrParent = (PVOID)a1;
      *SearchResult = TableInsertAsLeft;
    }
    else
    {
      v11 = a4;
      v12 = a3;
      while ( memcmp((char *)Parent + v12, a2, v11) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)a1 )
          goto LABEL_3;
      }
      *NodeOrParent = Parent;
      *SearchResult = TableFoundNode;
    }
    return Parent;
  }
  else
  {
    v13 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)a1, &a2[-a3 + 32], NodeOrParent, SearchResult);
    if ( v13 )
      return (PRTL_AVL_TABLE)(v13 - 32);
    return (PRTL_AVL_TABLE)v6;
  }
}
