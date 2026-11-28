/*
 * XREFs of EQoSpReturnUrlPolicy @ 0x1C015ED74
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C015CA50 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C015CC10 (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x1C015D5BC (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x1C015D5E0 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x1C015E6D8 (EQoSpQueryAllocator.c)
 */

char *__fastcall EQoSpReturnUrlPolicy(__int64 a1, unsigned __int16 *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // r14
  char *Allocator; // rax
  int v9; // edx
  int v10; // ebx
  char *v11; // rsi
  int v12; // eax
  bool v13; // zf
  _WORD *v14; // rax
  _WORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int *v18; // rcx
  _QWORD *v19; // r8
  int v20; // edx
  __int64 v21; // rax
  _QWORD *v22; // rbx
  __int16 v23; // cx
  __int64 v24; // rax
  __int64 v25; // rbx
  unsigned __int16 v26; // ax
  _WORD *v27; // rax
  _WORD *v28; // r12
  _WORD *v29; // rax
  _WORD *v30; // r12
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v35; // [rsp+60h] [rbp+40h] BYREF
  __int64 v36; // [rsp+68h] [rbp+48h] BYREF

  v7 = 0LL;
  Allocator = (char *)EQoSpQueryAllocator(a3, 0x50u, 8, a4);
  v10 = v9 - 78;
  v11 = Allocator;
  if ( Allocator )
  {
    memset(Allocator, 0, 0x50uLL);
    v12 = *((_DWORD *)v11 + 7) | 1;
    *(_DWORD *)v11 = 1;
    v13 = EQoSPolicyUseNLA == 0;
    *((_DWORD *)v11 + 7) = v12;
    if ( v13 )
      *((_DWORD *)v11 + 7) = v10 | v12 | 4;
    *(_OWORD *)(v11 + 36) = *(_OWORD *)((char *)&EQoSpWellKnownPolicyOwnerInformation
                                      + (*(_DWORD *)(a1 + 24) != 0 ? 0x14 : 0));
  }
  if ( *a2 )
  {
    v14 = (_WORD *)EQoSpQueryAllocator(a3, v10 + (unsigned int)*a2, v10, &v35);
    v15 = v14;
    if ( v14 )
    {
      memmove(v14, *((const void **)a2 + 1), *a2);
      v16 = v35;
      v15[(unsigned __int64)*a2 >> 1] = 0;
      *((_QWORD *)v11 + 2) = v16;
      *((_WORD *)v11 + 12) = *a2;
    }
    LOWORD(v10) = 2;
  }
  if ( v11 )
    v7 = v11 + 64;
  if ( (*((_DWORD *)a2 + 15) & 1) == 0 )
  {
    v17 = EQoSpQueryAllocator(a3, 0x48u, 8, &v35);
    if ( v17 )
    {
      *(_DWORD *)v17 = 4719592;
      *(_DWORD *)(v17 + 16) = 1;
      v18 = (unsigned int *)(a2 + 28);
      *(_DWORD *)(v17 + 44) = 0;
      *(_DWORD *)(v17 + 68) = 0;
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_WORD *)(v17 + 20) = a2[28];
      *(_QWORD *)(v17 + 24) = 0LL;
      *(_QWORD *)(v17 + 32) = 0LL;
      *(_DWORD *)(v17 + 40) = 0;
      if ( *(_WORD *)(v17 + 20) == (_WORD)v10 )
        EQoSpCopyIPv4AddressAndPrefix(v18, (_DWORD *)(v17 + 48));
      else
        EQoSpCopyIPv6AddressAndPrefix((__int64)v18, v17 + 48);
      *v7 = v35;
      v7 = v19;
    }
  }
  v20 = *(_DWORD *)(a1 + 24);
  if ( v20 )
  {
    v21 = EQoSpQueryAllocator(a3, v20 + 16, 8, &v35);
    if ( v21 )
    {
      v22 = (_QWORD *)(v21 + 8);
      *(_WORD *)v21 = 1003;
      v23 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v21 + 8) = 0LL;
      *(_WORD *)(v21 + 2) = v23 + 16;
      memmove((void *)(v21 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v7 = v35;
      v7 = v22;
    }
  }
  v24 = EQoSpQueryAllocator(a3, 0x38u, 8, &v35);
  v25 = v24;
  if ( v24 )
  {
    *(_DWORD *)v24 = 3671022;
    *(_QWORD *)(v24 + 8) = 0LL;
    *(_BYTE *)(v24 + 16) = (a2[8] & 0x20) != 0;
    *(_BYTE *)(v24 + 17) = a2[8] & 1;
    if ( (a2[8] & 0x10) != 0 )
      v26 = 0;
    else
      v26 = a2[9];
    *(_WORD *)(v25 + 18) = v26;
    v27 = (_WORD *)EQoSpQueryAllocator(a3, (unsigned int)a2[12] + 2, 2, &v36);
    v28 = v27;
    if ( v27 )
    {
      memmove(v27, *((const void **)a2 + 4), a2[12]);
      v28[(unsigned __int64)a2[12] >> 1] = 0;
      *(_QWORD *)(v25 + 24) = v36;
      *(_DWORD *)(v25 + 32) = a2[12];
    }
    v29 = (_WORD *)EQoSpQueryAllocator(a3, (unsigned int)a2[20] + 2, 2, &v36);
    v30 = v29;
    if ( v29 )
    {
      memmove(v29, *((const void **)a2 + 6), a2[20]);
      v30[(unsigned __int64)a2[20] >> 1] = 0;
      *(_QWORD *)(v25 + 40) = v36;
      *(_DWORD *)(v25 + 48) = a2[20];
    }
    *v7 = v35;
    v7 = (_QWORD *)(v25 + 8);
  }
  if ( v11 )
    v7 = v11 + 72;
  v31 = *((_QWORD *)a2 + 11);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v31 + 16));
  if ( *(_BYTE *)(v31 + 41) != 0xFF )
  {
    v32 = EQoSpQueryAllocator(a3, 0x18u, 8, &v35);
    if ( v32 )
    {
      *(_DWORD *)v32 = 1574865;
      *(_QWORD *)(v32 + 8) = 0LL;
      *(_BYTE *)(v32 + 16) = *(_BYTE *)(v31 + 41);
      *v7 = v35;
      v7 = (_QWORD *)(v32 + 8);
    }
  }
  if ( *(_QWORD *)(v31 + 64) != -1LL || *(_QWORD *)(v31 + 72) != -1LL )
  {
    v33 = EQoSpQueryAllocator(a3, 0x28u, 8, &v35);
    if ( v33 )
    {
      *(_DWORD *)v33 = 2623443;
      *(_QWORD *)(v33 + 8) = 0LL;
      *(_QWORD *)(v33 + 16) = *(_QWORD *)(v31 + 64);
      *(_QWORD *)(v33 + 32) = *(_QWORD *)(v31 + 72);
      *(_QWORD *)(v33 + 24) = *(_QWORD *)(v31 + 80);
      *v7 = v35;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 11) + 24LL));
  return v11;
}
