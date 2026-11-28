/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x1C005111C
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009171C (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0092104 (IppFindAddressOnInterfaceEx.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0094BE0 (IppFindAddressOnInterfaceUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceExUnderLock(PRTL_AVL_TABLE *a1, char *a2)
{
  PRTL_AVL_TABLE *v4; // rdi
  PRTL_AVL_TABLE Parent; // rbx
  size_t v6; // r15
  PRTL_AVL_TABLE *v7; // rdi
  PRTL_AVL_TABLE *v8; // rdi
  size_t v10; // r15
  char *v11; // rax
  char *v12; // rax
  char *v13; // rax
  size_t v14; // rsi
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+30h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp+40h] BYREF

  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)&(*a1)->WhichOrderedElement + 176LL))(a2) != 3 )
  {
    v4 = a1 + 75;
    if ( a1[76] )
    {
      Parent = *v4;
      if ( *v4 != (PRTL_AVL_TABLE)v4 )
      {
        v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*a1)->WhichOrderedElement + 16LL) + 6LL);
        while ( memcmp(&Parent[1].BalancedRoot.Balance, a2, v6) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v4 )
            goto LABEL_7;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
LABEL_9:
        if ( Parent )
          goto LABEL_25;
        v7 = a1 + 81;
        if ( a1[82] )
        {
          Parent = *v7;
          if ( *v7 == (PRTL_AVL_TABLE)v7 )
          {
LABEL_12:
            NodeOrParent = a1 + 81;
            SearchResult = TableInsertAsLeft;
LABEL_13:
            Parent = 0LL;
            goto LABEL_14;
          }
          v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*a1)->WhichOrderedElement + 16LL) + 6LL);
          while ( memcmp(&Parent->OrderedPointer, a2, v10) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)v7 )
              goto LABEL_12;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
        }
        else
        {
          v12 = (char *)RtlLookupElementGenericTableFullAvl(*v7, a2, &NodeOrParent, &SearchResult);
          if ( !v12 )
            goto LABEL_13;
          Parent = (PRTL_AVL_TABLE)(v12 - 32);
        }
LABEL_14:
        if ( !Parent )
        {
          v8 = a1 + 78;
          if ( a1[79] )
          {
            Parent = *v8;
            if ( *v8 == (PRTL_AVL_TABLE)v8 )
            {
LABEL_17:
              NodeOrParent = v8;
              SearchResult = TableInsertAsLeft;
LABEL_18:
              Parent = 0LL;
              goto LABEL_19;
            }
            v14 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*a1)->WhichOrderedElement + 16LL) + 6LL);
            while ( memcmp(&Parent->OrderedPointer, a2, v14) )
            {
              Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
              if ( Parent == (PRTL_AVL_TABLE)v8 )
                goto LABEL_17;
            }
            NodeOrParent = Parent;
            SearchResult = TableFoundNode;
          }
          else
          {
            v13 = (char *)RtlLookupElementGenericTableFullAvl(*v8, a2, &NodeOrParent, &SearchResult);
            if ( !v13 )
              goto LABEL_18;
            Parent = (PRTL_AVL_TABLE)(v13 - 32);
          }
LABEL_19:
          if ( !Parent )
            return 0LL;
        }
LABEL_25:
        CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
        return (__int64)&Parent[-1].OrderedPointer;
      }
LABEL_7:
      NodeOrParent = a1 + 75;
      SearchResult = TableInsertAsLeft;
    }
    else
    {
      v11 = (char *)RtlLookupElementGenericTableFullAvl(*v4, a2 - 96, &NodeOrParent, &SearchResult);
      if ( v11 )
      {
        Parent = (PRTL_AVL_TABLE)(v11 - 32);
        goto LABEL_9;
      }
    }
    Parent = 0LL;
    goto LABEL_9;
  }
  return IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
}
