/*
 * XREFs of ArbTestAllocation @ 0x1C003B950
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C003CEF0 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C0008EC0 (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
 */

__int64 __fastcall ArbTestAllocation(__int64 a1, __int64 ***a2)
{
  __int64 **v2; // r8
  NTSTATUS v5; // esi
  int v6; // ebp
  __int64 *v7; // r15
  __int64 **i; // rbx
  __int64 *v9; // rdx
  unsigned __int64 v10; // rsi
  int v11; // eax
  __int64 **v12; // r9
  __int64 **v13; // rdx
  char v14; // cl
  __int64 *v15; // r8
  __int64 ***v16; // r13
  __int64 v17; // rsi
  int v18; // ebx
  __int64 *v19; // rax
  int v20; // ecx
  unsigned int v21; // ebx
  __int64 v22; // r12
  __int64 **v23; // rbx
  ULONGLONG *v24; // rbp
  __int64 *v25; // r15
  _QWORD *v26; // r15
  ULONGLONG *v27; // r14
  struct _IO_RESOURCE_DESCRIPTOR *v28; // rcx
  __int64 (__fastcall *v29)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG v30; // rax
  ULONGLONG *v31; // r8
  ULONGLONG *v32; // rcx
  ULONGLONG v33; // rcx
  ULONGLONG v34; // rdx
  __int64 result; // rax
  __int64 **v36; // rcx
  __int64 *v37; // rax
  PVOID PoolWithTag; // rbp
  NTSTATUS v39; // eax

  v2 = a2[2];
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **, _QWORD))(a1 + 280))(
           a1,
           *((unsigned int *)a2 + 2),
           v2,
           *(_QWORD *)(a1 + 48));
    if ( v5 < 0 )
      goto LABEL_52;
  }
  else
  {
    v5 = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a1 + 48), *(PRTL_RANGE_LIST *)(a1 + 40));
    if ( v5 < 0 )
      goto LABEL_52;
  }
  v6 = 0;
  v7 = 0LL;
  for ( i = (__int64 **)**a2; *a2 != i; i = (__int64 **)*i )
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
          goto LABEL_52;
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
            goto LABEL_52;
          }
          v10 += 32LL;
          i[6] = (__int64 *)((char *)i[6] + v11);
        }
        while ( v10 < (unsigned __int64)&i[3][4 * *((unsigned int *)i + 4)] );
      }
    }
  }
  v12 = *a2;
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
        v36 = (__int64 **)v13[1];
        v37 = (__int64 *)*v15;
        *v36 = v15;
        v37[1] = (__int64)v13;
        *v13 = v37;
        v13[1] = v15;
        v15[1] = (__int64)v36;
        v14 = 0;
        *v15 = (__int64)v13;
      }
      v13 = (__int64 **)*v13;
      v15 = *v13;
    }
    while ( v13 != v12 );
  }
  while ( !v14 );
  v16 = (__int64 ***)*a2;
  v17 = (unsigned int)(v6 + 1);
  v18 = 0;
  v19 = **a2;
  if ( *a2 != (__int64 **)v19 )
  {
    do
    {
      v20 = *((_DWORD *)v19 + 4);
      if ( v20 )
        v18 += v20 << 6;
      else
        v17 = (unsigned int)(v17 - 1);
      v19 = (__int64 *)*v19;
    }
    while ( v16 != (__int64 ***)v19 );
  }
  v21 = 80 * v17 + v18;
  if ( *(_DWORD *)(a1 + 104) < v21 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v21, 0x41627241u);
    if ( !PoolWithTag )
    {
      v5 = -1073741670;
      goto LABEL_52;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 112), 0x41627241u);
    *(_QWORD *)(a1 + 112) = PoolWithTag;
    *(_DWORD *)(a1 + 104) = v21;
  }
  memset(*(void **)(a1 + 112), 0, v21);
  v22 = *(_QWORD *)(a1 + 112);
  v23 = *v16;
  v24 = (ULONGLONG *)(v22 + 80 * v17);
  if ( v16 == (__int64 ***)*v16 )
  {
LABEL_47:
    *(_QWORD *)(v22 + 32) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 232))(a1, *(_QWORD *)(a1 + 112));
    v5 = result;
    if ( (int)result < 0 )
      goto LABEL_52;
    return result;
  }
  while ( !*((_DWORD *)v23 + 4) )
  {
LABEL_46:
    v23 = (__int64 **)*v23;
    if ( v16 == (__int64 ***)v23 )
      goto LABEL_47;
  }
  *(_QWORD *)(v22 + 32) = v23;
  *(_DWORD *)(v22 + 48) = *((_DWORD *)v23 + 4);
  *(_QWORD *)(v22 + 56) = v24;
  *(_QWORD *)v22 = 1LL;
  v25 = v23[3];
  if ( v25 >= &v25[4 * *((unsigned int *)v23 + 4)] )
  {
LABEL_45:
    v22 += 80LL;
    goto LABEL_46;
  }
  v26 = v25 + 3;
  v27 = v24 + 3;
  while ( 1 )
  {
    v28 = (struct _IO_RESOURCE_DESCRIPTOR *)(v26 - 3);
    v27[2] = (ULONGLONG)(v26 - 3);
    v29 = *(__int64 (__fastcall **)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
    if ( (char *)v29 == (char *)&PciArbiter_UnpackRequirement )
    {
      v5 = 0;
      if ( *((_BYTE *)v26 - 23) == 6 )
      {
        v32 = v27 - 2;
        *v24 = *(v26 - 1);
        v31 = v27 - 1;
        *(v27 - 2) = *v26;
        *(v27 - 1) = *((unsigned int *)v26 - 4);
        *v27 = *((unsigned int *)v26 - 3);
      }
      else
      {
        v30 = RtlIoDecodeMemIoResource(v28, v27, v24, v27 - 2);
        v31 = v27 - 1;
        *(v27 - 1) = v30;
        v32 = v27 - 2;
      }
      if ( !*v27 )
        *v27 = 1LL;
      if ( *((_BYTE *)v26 - 23) == 3 && (*((_BYTE *)v26 - 20) & 0x10) != 0 && *v32 > 0xFFFFFF )
      {
        if ( *v24 <= 0xFFFFFF )
          *v32 = 0xFFFFFFLL;
        else
          v5 = -1073741823;
      }
    }
    else
    {
      v39 = v29(v28, v24, v27 - 2, v27 - 1, v27);
      v32 = v27 - 2;
      v5 = v39;
      v31 = v27 - 1;
    }
    if ( v5 < 0 )
      break;
    *((_DWORD *)v27 + 3) = 0;
    if ( *((_BYTE *)v26 - 22) == 3 )
      *((_DWORD *)v27 + 3) = 1;
    v33 = *v32;
    v34 = *v24;
    if ( v33 - *v24 + 1 == *v31 )
      *((_DWORD *)v27 + 3) |= 2u;
    if ( ((*((_BYTE *)v26 - 23) - 3) & 0xFB) == 0 && (*((_WORD *)v26 - 10) & 0x100) != 0 )
      *((_DWORD *)v27 + 3) |= 8u;
    if ( v33 < v34 )
      *((_DWORD *)v27 + 3) |= 4u;
    *((_DWORD *)v27 + 2) = 0;
    v26 += 4;
    v24 += 8;
    v27 += 8;
    if ( v26 - 3 >= &v23[3][4 * *((unsigned int *)v23 + 4)] )
      goto LABEL_45;
  }
LABEL_52:
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v5;
}
