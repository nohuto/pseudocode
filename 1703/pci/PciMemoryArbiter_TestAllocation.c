/*
 * XREFs of PciMemoryArbiter_TestAllocation @ 0x1C003F240
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C000A6AA (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     ArbpBuildAllocationStack @ 0x1C003E5F0 (ArbpBuildAllocationStack.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C004AE64 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 ****a2)
{
  __int64 ***v2; // r8
  int v5; // edi
  int v6; // ebp
  __int64 *v7; // r15
  __int64 **i; // rbx
  __int64 *v9; // rdx
  unsigned __int64 v10; // rdi
  int v11; // eax
  __int64 **v12; // r9
  __int64 **v13; // rdx
  char v14; // cl
  __int64 *v15; // r10
  __int64 result; // rax
  __int64 **v17; // rcx
  __int64 *v18; // rax

  v2 = a2[2];
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 ***, _QWORD))(a1 + 280))(
           a1,
           *((unsigned int *)a2 + 2),
           v2,
           *(_QWORD *)(a1 + 48));
    if ( v5 < 0 )
      goto LABEL_25;
  }
  else
  {
    v5 = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a1 + 48), *(PRTL_RANGE_LIST *)(a1 + 40));
    if ( v5 < 0 )
      goto LABEL_25;
  }
  v6 = 0;
  v7 = 0LL;
  for ( i = **a2; *a2 != (__int64 ***)i; i = (__int64 **)*i )
  {
    ++v6;
    if ( !a2[2] )
    {
      v9 = i[4];
      if ( v7 != v9 )
      {
        v7 = i[4];
        v5 = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), v9);
        if ( v5 < 0 )
          goto LABEL_25;
      }
    }
    i[6] = 0LL;
    if ( *(_QWORD *)(a1 + 144) )
    {
      v10 = (unsigned __int64)i[3];
      if ( v10 < v10 + 32LL * *((unsigned int *)i + 4) )
      {
        while ( 1 )
        {
          v11 = (*(__int64 (__fastcall **)(unsigned __int64))(a1 + 144))(v10);
          if ( v11 < 0 )
            break;
          v10 += 32LL;
          i[6] = (__int64 *)((char *)i[6] + v11);
          if ( v10 >= (unsigned __int64)&i[3][4 * *((unsigned int *)i + 4)] )
            goto LABEL_11;
        }
        v5 = -1073741438;
        goto LABEL_25;
      }
    }
LABEL_11:
    ;
  }
  v12 = (__int64 **)*a2;
  do
  {
    v13 = (__int64 **)*v12;
    v14 = 1;
    v15 = (__int64 *)**v12;
    if ( *v12 == (__int64 *)v12 )
      break;
    do
    {
      if ( v15 == (__int64 *)v12 )
        break;
      if ( (__int64)v13[6] > v15[6] )
      {
        v17 = (__int64 **)v13[1];
        v18 = (__int64 *)*v15;
        *v17 = v15;
        v18[1] = (__int64)v13;
        *v13 = v18;
        v13[1] = v15;
        v15[1] = (__int64)v17;
        v14 = 0;
        *v15 = (__int64)v13;
      }
      v13 = (__int64 **)*v13;
      v15 = *v13;
    }
    while ( v13 != v12 );
  }
  while ( !v14 );
  v5 = ArbpBuildAllocationStack(a1, *a2, v6);
  if ( v5 < 0
    || (result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 232))(a1, *(_QWORD *)(a1 + 112)),
        v5 = result,
        (int)result < 0) )
  {
LABEL_25:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
    if ( v5 < 0 )
      PciRollbackMemoryOrderingLists(a1);
    return (unsigned int)v5;
  }
  return result;
}
