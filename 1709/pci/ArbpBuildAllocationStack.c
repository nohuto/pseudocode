/*
 * XREFs of ArbpBuildAllocationStack @ 0x1C00432F0
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C0043EC0 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 */

__int64 __fastcall ArbpBuildAllocationStack(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rdi
  int v5; // r12d
  __int64 v7; // r13
  int i; // ebx
  int v9; // r8d
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r15
  _QWORD *v13; // rdi
  ULONGLONG *v14; // r15
  unsigned __int64 v15; // rbx
  ULONGLONG *v16; // rsi
  ULONGLONG *v17; // rbx
  _QWORD *v18; // r14
  struct _IO_RESOURCE_DESCRIPTOR *v19; // rcx
  __int64 (__fastcall *v20)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG *v21; // r13
  ULONGLONG v22; // rcx
  ULONGLONG v23; // rdx
  PVOID PoolWithTag; // rsi
  __int64 v27; // [rsp+78h] [rbp+10h]

  v3 = (_QWORD *)*a2;
  v4 = (unsigned int)(a3 + 1);
  v5 = 0;
  v7 = a1;
  for ( i = 0; a2 != v3; v3 = (_QWORD *)*v3 )
  {
    v9 = *((_DWORD *)v3 + 4);
    if ( v9 )
      i += v9 << 6;
    else
      v4 = (unsigned int)(v4 - 1);
  }
  v10 = 80 * v4 + i;
  if ( *(_DWORD *)(a1 + 104) < v10 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v10, 0x41627241u);
    if ( !PoolWithTag )
      return 3221225626LL;
    ExFreePoolWithTag(*(PVOID *)(v7 + 112), 0x41627241u);
    *(_QWORD *)(v7 + 112) = PoolWithTag;
    *(_DWORD *)(v7 + 104) = v10;
  }
  memset(*(void **)(v7 + 112), 0, v10);
  v11 = *(_QWORD *)(v7 + 112);
  v12 = 5 * v4;
  v13 = (_QWORD *)*a2;
  v14 = (ULONGLONG *)(v11 + 16 * v12);
  v27 = v11;
  if ( a2 == (_QWORD *)*a2 )
  {
LABEL_30:
    *(_QWORD *)(v11 + 32) = 0LL;
    return 0LL;
  }
  while ( !*((_DWORD *)v13 + 4) )
  {
LABEL_29:
    v13 = (_QWORD *)*v13;
    if ( a2 == v13 )
      goto LABEL_30;
  }
  *(_QWORD *)(v11 + 32) = v13;
  *(_DWORD *)(v11 + 48) = *((_DWORD *)v13 + 4);
  *(_QWORD *)(v11 + 56) = v14;
  *(_QWORD *)v11 = 1LL;
  v15 = v13[3];
  if ( v15 >= v15 + 32LL * *((unsigned int *)v13 + 4) )
  {
LABEL_28:
    v11 += 80LL;
    v27 = v11;
    goto LABEL_29;
  }
  v16 = v14 + 1;
  v17 = (ULONGLONG *)(v15 + 24);
  while ( 1 )
  {
    v18 = v16 + 2;
    v19 = (struct _IO_RESOURCE_DESCRIPTOR *)(v17 - 3);
    v16[4] = (ULONGLONG)(v17 - 3);
    v20 = *(__int64 (__fastcall **)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(v7 + 120);
    v21 = v16 + 1;
    if ( (char *)v20 == (char *)&PciArbiter_UnpackRequirement )
    {
      if ( *((_BYTE *)v17 - 23) == 6 )
      {
        *v14 = *(v17 - 1);
        *v16 = *v17;
        *v21 = *((unsigned int *)v17 - 4);
        *v18 = *((unsigned int *)v17 - 3);
      }
      else
      {
        *v21 = RtlIoDecodeMemIoResource(v19, v16 + 2, v14, v16);
      }
      if ( !*v18 )
        *v18 = 1LL;
      if ( *((_BYTE *)v17 - 23) == 3 && (*((_BYTE *)v17 - 20) & 0x10) != 0 && *v16 > 0xFFFFFF )
      {
        if ( *v14 <= 0xFFFFFF )
          *v16 = 0xFFFFFFLL;
        else
          v5 = -1073741823;
      }
    }
    else
    {
      v5 = v20(v19, v14, v16, v16 + 1, v16 + 2);
    }
    if ( v5 < 0 )
      return (unsigned int)v5;
    v5 = 0;
    *((_DWORD *)v16 + 7) = 0;
    if ( *((_BYTE *)v17 - 22) == 3 )
      *((_DWORD *)v16 + 7) = 1;
    v22 = *v16;
    v23 = *v14;
    if ( *v16 - *v14 + 1 == *v21 )
      *((_DWORD *)v16 + 7) |= 2u;
    if ( ((*((_BYTE *)v17 - 23) - 3) & 0xFB) == 0 && (*((_WORD *)v17 - 10) & 0x100) != 0 )
      *((_DWORD *)v16 + 7) |= 8u;
    if ( v22 < v23 )
      *((_DWORD *)v16 + 7) |= 4u;
    v7 = a1;
    *((_DWORD *)v16 + 6) = 0;
    v17 += 4;
    v14 += 8;
    v16 += 8;
    if ( (unsigned __int64)(v17 - 3) >= v13[3] + 32 * (unsigned __int64)*((unsigned int *)v13 + 4) )
    {
      v11 = v27;
      goto LABEL_28;
    }
  }
}
