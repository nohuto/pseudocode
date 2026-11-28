/*
 * XREFs of ArbTestAllocation @ 0x1C003B9E0
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C003B9B0 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C0008CD0 (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009240 (memset.c)
 */

__int64 __fastcall ArbTestAllocation(__int64 a1, __int64 ****a2)
{
  __int64 *v2; // r8
  NTSTATUS v5; // ebp
  int v6; // r14d
  __int64 *v7; // r15
  __int64 **i; // rbx
  __int64 *v9; // rdx
  unsigned __int64 v10; // rbp
  int v11; // eax
  __int64 **v12; // r9
  __int64 **v13; // rdx
  char v14; // cl
  __int64 *v15; // r8
  __int64 ***v16; // r15
  int v17; // ebx
  __int64 v18; // rsi
  __int64 **j; // rax
  int v20; // ecx
  unsigned int v21; // ebx
  __int64 v22; // r14
  __int64 **v23; // rbx
  __int64 *v24; // rsi
  __int64 *v25; // r12
  __int64 v26; // r12
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  __int64 result; // rax
  __int64 **v30; // rcx
  __int64 *v31; // rax
  PVOID PoolWithTag; // rbp

  v2 = (__int64 *)a2[2];
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(a1 + 280))(
           a1,
           *((unsigned int *)a2 + 2),
           v2,
           *(_QWORD *)(a1 + 48));
    if ( v5 < 0 )
      goto LABEL_44;
  }
  else
  {
    v5 = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a1 + 48), *(PRTL_RANGE_LIST *)(a1 + 40));
    if ( v5 < 0 )
      goto LABEL_44;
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
          goto LABEL_44;
      }
    }
    i[6] = 0LL;
    if ( *(_QWORD *)(a1 + 144) )
    {
      v10 = (unsigned __int64)i[3];
      if ( v10 < v10 + 32LL * *((unsigned int *)i + 4) )
      {
        do
        {
          v11 = (*(__int64 (__fastcall **)(unsigned __int64))(a1 + 144))(v10);
          if ( v11 < 0 )
          {
            v5 = -1073741438;
            goto LABEL_44;
          }
          v10 += 32LL;
          i[6] = (__int64 *)((char *)i[6] + v11);
        }
        while ( v10 < (unsigned __int64)&i[3][4 * *((unsigned int *)i + 4)] );
      }
    }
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
        v30 = (__int64 **)v13[1];
        v31 = (__int64 *)*v15;
        *v30 = v15;
        v31[1] = (__int64)v13;
        *v13 = v31;
        v13[1] = v15;
        v15[1] = (__int64)v30;
        v14 = 0;
        *v15 = (__int64)v13;
      }
      v13 = (__int64 **)*v13;
      v15 = *v13;
    }
    while ( v13 != v12 );
  }
  while ( !v14 );
  v16 = *a2;
  v17 = 0;
  v18 = (unsigned int)(v6 + 1);
  for ( j = *v16; v16 != (__int64 ***)j; j = (__int64 **)*j )
  {
    v20 = *((_DWORD *)j + 4);
    if ( v20 )
      v17 += v20 << 6;
    else
      v18 = (unsigned int)(v18 - 1);
  }
  v21 = 80 * v18 + v17;
  if ( *(_DWORD *)(a1 + 104) < v21 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v21, 0x41627241u);
    if ( !PoolWithTag )
    {
      v5 = -1073741670;
      goto LABEL_44;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 112), 0x41627241u);
    *(_QWORD *)(a1 + 112) = PoolWithTag;
    *(_DWORD *)(a1 + 104) = v21;
  }
  memset(*(void **)(a1 + 112), 0, v21);
  v22 = *(_QWORD *)(a1 + 112);
  v23 = *v16;
  v24 = (__int64 *)(v22 + 80 * v18);
  if ( v16 == (__int64 ***)*v16 )
  {
LABEL_41:
    *(_QWORD *)(v22 + 32) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 232))(a1, *(_QWORD *)(a1 + 112));
    v5 = result;
    if ( (int)result < 0 )
      goto LABEL_44;
    return result;
  }
  while ( !*((_DWORD *)v23 + 4) )
  {
LABEL_40:
    v23 = (__int64 **)*v23;
    if ( v16 == (__int64 ***)v23 )
      goto LABEL_41;
  }
  *(_QWORD *)(v22 + 32) = v23;
  *(_DWORD *)(v22 + 48) = *((_DWORD *)v23 + 4);
  *(_QWORD *)(v22 + 56) = v24;
  *(_QWORD *)v22 = 1LL;
  v25 = v23[3];
  if ( v25 >= &v25[4 * *((unsigned int *)v23 + 4)] )
  {
LABEL_39:
    v22 += 80LL;
    goto LABEL_40;
  }
  v26 = (__int64)v25 + 1;
  while ( 1 )
  {
    v24[5] = v26 - 1;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *))(a1 + 120))(
           v26 - 1,
           v24,
           v24 + 1,
           v24 + 2,
           v24 + 3);
    if ( v5 < 0 )
      break;
    *((_DWORD *)v24 + 9) = 0;
    if ( *(_BYTE *)(v26 + 1) == 3 )
      *((_DWORD *)v24 + 9) = 1;
    v27 = v24[1];
    v28 = *v24;
    if ( v27 - *v24 + 1 == v24[2] )
      *((_DWORD *)v24 + 9) |= 2u;
    if ( ((*(_BYTE *)v26 - 3) & 0xFB) == 0 && (*(_WORD *)(v26 + 3) & 0x100) != 0 )
      *((_DWORD *)v24 + 9) |= 8u;
    if ( v27 < v28 )
      *((_DWORD *)v24 + 9) |= 4u;
    *((_DWORD *)v24 + 8) = 0;
    v26 += 32LL;
    v24 += 8;
    if ( v26 - 1 >= (unsigned __int64)&v23[3][4 * *((unsigned int *)v23 + 4)] )
      goto LABEL_39;
  }
LABEL_44:
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v5;
}
