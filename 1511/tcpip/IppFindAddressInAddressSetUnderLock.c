/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C0060130
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0060010 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindAddressInAddressSet @ 0x1C0064A48 (IppFindAddressInAddressSet.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A8360 (IppCreateLocalTemporaryAddress.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B2FB0 (Ipv4pReassemblyTimeout.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressInAddressSetUnderLock(__int64 a1, char *a2, int a3)
{
  PVOID *p_OrderedPointer; // rdi
  __int64 v5; // rsi
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // eax
  int v10; // eax
  PRTL_AVL_TABLE Parent; // rbx
  size_t v12; // rbp
  __int64 v13; // r14
  char *v15; // rax
  PVOID NodeOrParent; // [rsp+50h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp+18h] BYREF

  p_OrderedPointer = 0LL;
  switch ( a3 )
  {
    case 1:
      v5 = a1 + 592;
      break;
    case 2:
      v5 = a1 + 616;
      break;
    case 4:
      v5 = a1 + 640;
      break;
    default:
      v5 = a1 + 664;
      break;
  }
  v6 = a3 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
LABEL_9:
      v9 = 104;
      goto LABEL_10;
    }
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        goto LABEL_9;
      v9 = 0;
    }
    else
    {
      v9 = 224;
    }
  }
  else
  {
    v9 = 200;
  }
LABEL_10:
  v10 = v9 - 72;
  if ( !*(_QWORD *)(v5 + 8) )
  {
    v15 = (char *)RtlLookupElementGenericTableFullAvl(
                    *(PRTL_AVL_TABLE *)v5,
                    &a2[-v10 + 32],
                    &NodeOrParent,
                    &SearchResult);
    if ( v15 )
    {
      Parent = (PRTL_AVL_TABLE)(v15 - 32);
      goto LABEL_17;
    }
LABEL_16:
    Parent = 0LL;
    goto LABEL_17;
  }
  Parent = *(PRTL_AVL_TABLE *)v5;
  if ( *(_QWORD *)v5 == v5 )
  {
LABEL_15:
    NodeOrParent = (PVOID)v5;
    SearchResult = TableInsertAsLeft;
    goto LABEL_16;
  }
  v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL);
  v13 = v10;
  while ( memcmp((char *)Parent + v13, a2, v12) )
  {
    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    if ( Parent == (PRTL_AVL_TABLE)v5 )
      goto LABEL_15;
  }
  NodeOrParent = Parent;
  SearchResult = TableFoundNode;
LABEL_17:
  if ( Parent )
  {
    p_OrderedPointer = &Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
  }
  return p_OrderedPointer;
}
