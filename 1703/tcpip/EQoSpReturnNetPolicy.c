/*
 * XREFs of EQoSpReturnNetPolicy @ 0x1C0154690
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C01528D8 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C0152A98 (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x1C0153444 (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x1C0153468 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x1C0154560 (EQoSpQueryAllocator.c)
 */

char *__fastcall EQoSpReturnNetPolicy(__int64 a1, __int64 a2, unsigned __int16 *a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // r15
  _QWORD *v7; // rsi
  char v8; // r12
  char *Allocator; // rax
  int v12; // ebx
  char *v13; // r14
  char v14; // cl
  _WORD *v15; // rax
  char v16; // r8
  _WORD *v17; // r12
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // r8d
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  int v28; // edx
  __int64 v29; // r8
  int v30; // r10d
  int v31; // ecx
  int v32; // eax
  unsigned __int16 v33; // ax
  __int16 v34; // ax
  __int64 v35; // r8
  __int64 v36; // r8
  unsigned __int16 v37; // cx
  __int64 v38; // r12
  __int16 v39; // dx
  __int64 v40; // rax
  int v41; // edx
  __int64 v42; // rax
  _QWORD *v43; // rbx
  __int16 v44; // cx
  __int64 v45; // rax
  __int64 v46; // rbx
  unsigned int v47; // edx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v54; // [rsp+70h] [rbp+50h] BYREF
  char v55; // [rsp+78h] [rbp+58h]

  v55 = a4;
  v6 = a5;
  v7 = 0LL;
  v8 = a4;
  Allocator = (char *)EQoSpQueryAllocator(a5, 0x50u, 8, a6);
  v12 = 1;
  v13 = Allocator;
  if ( Allocator )
  {
    memset(Allocator, 0, 0x50uLL);
    *(_DWORD *)v13 = 1;
    *((_DWORD *)v13 + 7) = *((_DWORD *)a3 + 5);
    *((_DWORD *)v13 + 8) = *((_DWORD *)a3 + 6);
    *((_QWORD *)v13 + 7) = a2;
    *(_OWORD *)(v13 + 36) = *(_OWORD *)(*(_QWORD *)(a2 + 16) + 20LL);
  }
  v14 = 2;
  if ( *a3 )
  {
    v15 = (_WORD *)EQoSpQueryAllocator(v6, (unsigned int)*a3 + 2, 2, &v54);
    v17 = v15;
    if ( v15 )
    {
      memmove(v15, *((const void **)a3 + 1), *a3);
      v18 = v54;
      v17[(unsigned __int64)*a3 >> 1] = 0;
      v14 = 2;
      *((_QWORD *)v13 + 2) = v18;
      *((_WORD *)v13 + 12) = *a3;
    }
    else
    {
      v14 = v16;
    }
    v8 = v55;
  }
  if ( v13 )
    v7 = v13 + 64;
  if ( *((_DWORD *)a3 + 7) && (!v8 || ((unsigned __int8)*((_DWORD *)a3 + 4) & (unsigned __int8)v14) == 0) )
  {
    v19 = EQoSpQueryAllocator(v6, 0x18u, 8, &v54);
    if ( v19 )
    {
      v20 = (_QWORD *)(v19 + 8);
      *(_DWORD *)v19 = 1573868;
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_DWORD *)(v19 + 16) = *((_DWORD *)a3 + 7);
LABEL_18:
      *v7 = v54;
      v7 = v20;
      goto LABEL_44;
    }
    goto LABEL_44;
  }
  if ( !a3[16] )
  {
    if ( a3[28] )
    {
      v22 = EQoSpQueryAllocator(v6, 0x18u, 8, &v54);
      v24 = v22;
      if ( v22 )
      {
        v25 = (_QWORD *)(v22 + 8);
        *(_DWORD *)v22 = 1573865;
        *(_QWORD *)(v22 + 8) = 0LL;
        v26 = *((_DWORD *)a3 + 13);
        if ( v26 != 6 )
          v12 = v23 - 6 + (v26 != 17);
        *(_DWORD *)(v24 + 16) = v12;
        *(_WORD *)(v24 + 20) = a3[28];
        *v7 = v54;
        v7 = v25;
      }
      goto LABEL_44;
    }
    if ( *((_DWORD *)a3 + 13) == 256
      && !a3[29]
      && !a3[31]
      && (*((_DWORD *)a3 + 18) & 1) != 0
      && (*((_DWORD *)a3 + 25) & 1) != 0 )
    {
      goto LABEL_44;
    }
    v27 = EQoSpQueryAllocator(v6, 0x48u, 8, &v54);
    v29 = v27;
    if ( !v27 )
      goto LABEL_44;
    *(_DWORD *)v27 = 4719592;
    v30 = v28 - 70;
    *(_QWORD *)(v27 + 8) = 0LL;
    v31 = *((_DWORD *)a3 + 13);
    if ( v31 == 6 )
      v32 = 1;
    else
      v32 = v30 + (v31 != 17);
    *(_DWORD *)(v29 + 16) = v32;
    *(_WORD *)(v29 + 44) = a3[29];
    *(_WORD *)(v29 + 46) = a3[30];
    *(_WORD *)(v29 + 68) = a3[31];
    *(_WORD *)(v29 + 70) = a3[32];
    if ( (*((_DWORD *)a3 + 18) & 1) != 0 )
    {
      if ( (*((_DWORD *)a3 + 25) & 1) != 0 )
      {
        *(_WORD *)(v29 + 20) = 0;
        goto LABEL_39;
      }
      v33 = a3[48];
    }
    else
    {
      v33 = a3[34];
    }
    *(_WORD *)(v29 + 20) = v33;
LABEL_39:
    v34 = *(_WORD *)(v29 + 20);
    if ( v34 == (_WORD)v30 )
    {
      EQoSpCopyIPv4AddressAndPrefix((unsigned int *)a3 + 17, (_DWORD *)(v29 + 24));
      EQoSpCopyIPv4AddressAndPrefix((unsigned int *)a3 + 24, (_DWORD *)(v35 + 48));
    }
    else if ( v34 == 23 )
    {
      EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 34), v29 + 24);
      EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 48), v36 + 48);
    }
    *v7 = v54;
    v7 = (_QWORD *)(v29 + 8);
    goto LABEL_44;
  }
  v21 = EQoSpQueryAllocator(v6, 0x18u, 8, &v54);
  if ( v21 )
  {
    v20 = (_QWORD *)(v21 + 8);
    *(_DWORD *)v21 = 1573869;
    *(_QWORD *)(v21 + 8) = 0LL;
    *(_WORD *)(v21 + 16) = a3[16];
    goto LABEL_18;
  }
LABEL_44:
  v37 = *(_WORD *)(*((_QWORD *)a3 + 16) + 24LL);
  if ( v37 )
  {
    v38 = EQoSpQueryAllocator(v6, (unsigned int)v37 + 18, 8, &v54);
    if ( v38 )
    {
      *(_WORD *)v38 = 1002;
      v39 = *(_WORD *)(*((_QWORD *)a3 + 16) + 24LL);
      *(_QWORD *)(v38 + 8) = 0LL;
      *(_WORD *)(v38 + 2) = v39 + 18;
      memmove(
        (void *)(v38 + 16),
        *(const void **)(*((_QWORD *)a3 + 16) + 32LL),
        *(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL));
      v40 = v54;
      *(_WORD *)(v38 + 2 * ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL) >> 1) + 16) = 0;
      *v7 = v40;
      v7 = (_QWORD *)(v38 + 8);
    }
  }
  v41 = *(_DWORD *)(a1 + 24);
  if ( v41 )
  {
    v42 = EQoSpQueryAllocator(v6, v41 + 16, 8, &v54);
    if ( v42 )
    {
      v43 = (_QWORD *)(v42 + 8);
      *(_WORD *)v42 = 1003;
      v44 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v42 + 8) = 0LL;
      *(_WORD *)(v42 + 2) = v44 + 16;
      memmove((void *)(v42 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v7 = v54;
      v7 = v43;
    }
  }
  if ( (*((_DWORD *)a3 + 4) & 8) != 0 )
  {
    v45 = EQoSpQueryAllocator(v6, 0x20u, 8, &v54);
    if ( v45 )
    {
      *(_DWORD *)v45 = 2098159;
      *(_QWORD *)(v45 + 8) = 0LL;
      *(_OWORD *)(v45 + 16) = *(_OWORD *)(a3 + 18);
      *v7 = v54;
      v7 = (_QWORD *)(v45 + 8);
    }
  }
  if ( v13 )
    v7 = v13 + 72;
  v46 = *((_QWORD *)a3 + 17) + 40LL;
  v47 = 24;
  if ( *(_BYTE *)(*((_QWORD *)a3 + 17) + 41LL) != 0xFF )
  {
    v48 = EQoSpQueryAllocator(v6, 0x18u, 8, &v54);
    if ( v48 )
    {
      *(_DWORD *)v48 = 1574865;
      *(_QWORD *)(v48 + 8) = 0LL;
      *(_BYTE *)(v48 + 16) = *(_BYTE *)(v46 + 1);
      *v7 = v54;
      v7 = (_QWORD *)(v48 + 8);
      v47 = 24;
    }
  }
  if ( *(_BYTE *)(v46 + 2) != 0xFF )
  {
    v49 = EQoSpQueryAllocator(v6, v47, 8, &v54);
    if ( v49 )
    {
      *(_DWORD *)v49 = 1574864;
      *(_QWORD *)(v49 + 8) = 0LL;
      *(_BYTE *)(v49 + 16) = *(_BYTE *)(v46 + 2);
      *v7 = v54;
      v7 = (_QWORD *)(v49 + 8);
    }
  }
  if ( *(_DWORD *)(v46 + 8) != -1 || *(_QWORD *)(v46 + 16) != -1LL )
  {
    v50 = EQoSpQueryAllocator(v6, 0x20u, 8, &v54);
    if ( v50 )
    {
      *(_DWORD *)v50 = 2099154;
      *(_QWORD *)(v50 + 8) = 0LL;
      *(_DWORD *)(v50 + 16) = *(_DWORD *)(v46 + 8);
      *(_DWORD *)(v50 + 20) = 0;
      *(_QWORD *)(v50 + 24) = *(_QWORD *)(v46 + 16);
      *v7 = v54;
      v7 = (_QWORD *)(v50 + 8);
    }
  }
  if ( *(_QWORD *)(v46 + 24) != -1LL || *(_QWORD *)(v46 + 32) != -1LL )
  {
    v51 = EQoSpQueryAllocator(v6, 0x28u, 8, &v54);
    if ( v51 )
    {
      *(_DWORD *)v51 = 2623443;
      *(_QWORD *)(v51 + 8) = 0LL;
      *(_QWORD *)(v51 + 16) = *(_QWORD *)(v46 + 24);
      *(_QWORD *)(v51 + 32) = *(_QWORD *)(v46 + 32);
      *(_QWORD *)(v51 + 24) = *(_QWORD *)(v46 + 40);
      *v7 = v54;
    }
  }
  return v13;
}
