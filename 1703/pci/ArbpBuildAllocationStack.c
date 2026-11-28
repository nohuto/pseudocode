/*
 * XREFs of ArbpBuildAllocationStack @ 0x1C003E5F0
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C003F240 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 */

__int64 __fastcall ArbpBuildAllocationStack(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rdi
  int v5; // ebx
  __int64 i; // rbp
  int v8; // r8d
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r14
  _QWORD *v12; // rdi
  ULONGLONG *v13; // r14
  unsigned __int64 v14; // rbx
  ULONGLONG *v15; // rbx
  ULONGLONG *v16; // rsi
  struct _IO_RESOURCE_DESCRIPTOR *v17; // rcx
  ULONGLONG *v18; // r12
  __int64 (__fastcall *v19)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  ULONGLONG *v20; // r13
  int v21; // ebp
  ULONGLONG v22; // rcx
  ULONGLONG v23; // rdx
  PVOID PoolWithTag; // rsi
  __int64 v27; // [rsp+78h] [rbp+10h]

  v3 = (_QWORD *)*a2;
  v4 = (unsigned int)(a3 + 1);
  v5 = 0;
  for ( i = a1; a2 != v3; v3 = (_QWORD *)*v3 )
  {
    v8 = *((_DWORD *)v3 + 4);
    if ( v8 )
      v5 += v8 << 6;
    else
      v4 = (unsigned int)(v4 - 1);
  }
  v9 = 80 * v4 + v5;
  if ( *(_DWORD *)(a1 + 104) < v9 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v9, 0x41627241u);
    if ( !PoolWithTag )
      return 3221225626LL;
    ExFreePoolWithTag(*(PVOID *)(i + 112), 0x41627241u);
    *(_QWORD *)(i + 112) = PoolWithTag;
    *(_DWORD *)(i + 104) = v9;
  }
  memset(*(void **)(i + 112), 0, v9);
  v10 = *(_QWORD *)(i + 112);
  v11 = 5 * v4;
  v12 = (_QWORD *)*a2;
  v13 = (ULONGLONG *)(v10 + 16 * v11);
  v27 = v10;
  if ( a2 == (_QWORD *)*a2 )
  {
LABEL_30:
    *(_QWORD *)(v10 + 32) = 0LL;
    return 0LL;
  }
  while ( !*((_DWORD *)v12 + 4) )
  {
LABEL_29:
    v12 = (_QWORD *)*v12;
    if ( a2 == v12 )
      goto LABEL_30;
  }
  *(_QWORD *)(v10 + 32) = v12;
  *(_DWORD *)(v10 + 48) = *((_DWORD *)v12 + 4);
  *(_QWORD *)(v10 + 56) = v13;
  *(_QWORD *)v10 = 1LL;
  v14 = v12[3];
  if ( v14 >= v14 + 32LL * *((unsigned int *)v12 + 4) )
  {
LABEL_28:
    v10 += 80LL;
    v27 = v10;
    goto LABEL_29;
  }
  v15 = (ULONGLONG *)(v14 + 24);
  v16 = v13 + 3;
  while ( 1 )
  {
    v17 = (struct _IO_RESOURCE_DESCRIPTOR *)(v15 - 3);
    v16[2] = (ULONGLONG)(v15 - 3);
    v18 = v16 - 2;
    v19 = *(__int64 (__fastcall **)(struct _IO_RESOURCE_DESCRIPTOR *, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(i + 120);
    v20 = v16 - 1;
    if ( (char *)v19 == (char *)&PciArbiter_UnpackRequirement )
    {
      v21 = 0;
      if ( *((_BYTE *)v15 - 23) == 6 )
      {
        *v13 = *(v15 - 1);
        *v18 = *v15;
        *v20 = *((unsigned int *)v15 - 4);
        *v16 = *((unsigned int *)v15 - 3);
      }
      else
      {
        *v20 = RtlIoDecodeMemIoResource(v17, v16, v13, v16 - 2);
      }
      if ( !*v16 )
        *v16 = 1LL;
      if ( *((_BYTE *)v15 - 23) == 3 && (*((_BYTE *)v15 - 20) & 0x10) != 0 && *v18 > 0xFFFFFF )
      {
        if ( *v13 <= 0xFFFFFF )
          *v18 = 0xFFFFFFLL;
        else
          v21 = -1073741823;
      }
    }
    else
    {
      v21 = v19(v17, v13, v16 - 2, v16 - 1, v16);
    }
    if ( v21 < 0 )
      return (unsigned int)v21;
    *((_DWORD *)v16 + 3) = 0;
    if ( *((_BYTE *)v15 - 22) == 3 )
      *((_DWORD *)v16 + 3) = 1;
    v22 = *v18;
    v23 = *v13;
    if ( *v18 - *v13 + 1 == *v20 )
      *((_DWORD *)v16 + 3) |= 2u;
    if ( ((*((_BYTE *)v15 - 23) - 3) & 0xFB) == 0 && (*((_WORD *)v15 - 10) & 0x100) != 0 )
      *((_DWORD *)v16 + 3) |= 8u;
    if ( v22 < v23 )
      *((_DWORD *)v16 + 3) |= 4u;
    i = a1;
    *((_DWORD *)v16 + 2) = 0;
    v15 += 4;
    v13 += 8;
    v16 += 8;
    if ( (unsigned __int64)(v15 - 3) >= v12[3] + 32 * (unsigned __int64)*((unsigned int *)v12 + 4) )
    {
      v10 = v27;
      goto LABEL_28;
    }
  }
}
