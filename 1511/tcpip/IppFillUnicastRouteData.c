/*
 * XREFs of IppFillUnicastRouteData @ 0x1C002DE50
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall IppFillUnicastRouteData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5, _QWORD *a6)
{
  int v6; // r12d
  __int64 v10; // r13
  __int64 v11; // r15
  unsigned int LockArray_high; // eax
  __int64 v13; // rbx
  __int64 v14; // rbx
  _QWORD *v15; // rcx
  __int64 v16; // r13
  char v17; // al
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int128 v20; // xmm0
  __int128 *v21; // rax
  __int128 v22; // xmm0
  KIRQL v23; // cl
  int v24; // esi
  __int64 v25; // rbx
  int v26; // edx
  _DWORD *v27; // rcx
  unsigned int v28; // ebx
  unsigned int v29; // r15d
  unsigned int v30; // eax
  unsigned int v31; // ebx
  int v32; // r15d
  int v33; // ebx
  int *v34; // r9
  unsigned int v35; // ecx
  __int64 v36; // rdx
  const void *v37; // rdx
  _DWORD *v38; // rdx
  int v40; // ecx
  int *v41; // rax
  int v42; // ecx
  char v43; // [rsp+40h] [rbp-49h] BYREF
  KIRQL NewIrql; // [rsp+41h] [rbp-48h]
  unsigned __int16 v45; // [rsp+44h] [rbp-45h] BYREF
  unsigned int v46; // [rsp+48h] [rbp-41h]
  int *v47; // [rsp+50h] [rbp-39h] BYREF
  int *v48; // [rsp+58h] [rbp-31h] BYREF
  __int64 v49; // [rsp+60h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+68h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  char v53; // [rsp+F0h] [rbp+67h] BYREF

  v6 = 0;
  v10 = a1;
  if ( a3 )
  {
    *(_DWORD *)a3 = ***(_DWORD ***)(a2 + 48);
    v11 = **(_QWORD **)(a2 + 48) + 192LL;
    NewIrql = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = (*(_DWORD *)(v11 + 8) & LockArray_high) + 1LL;
    v46 = LockArray_high;
    v14 = v13 << 6;
    _InterlockedIncrement((volatile signed __int32 *)(v14 + v11));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v11) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + v11));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11, &v50);
      _InterlockedIncrement((volatile signed __int32 *)(v14 + v11));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
    }
    v15 = *(_QWORD **)(a2 + 48);
    v16 = *(_QWORD *)(*v15 + 120LL);
    v17 = *(_BYTE *)(a2 + 28);
    if ( v17 >= 0 )
    {
      v6 = -1073741275;
    }
    else
    {
      if ( (v17 & 1) != 0 || (v18 = *(_QWORD *)(a2 + 136)) == 0 )
        v19 = v15[2];
      else
        v19 = *(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL);
      PtGetKey(a2, &v49, &v45);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v16 + 192))(
        v49,
        v45,
        &v47,
        &v53,
        &v48,
        &v43);
      if ( (int *)v16 == &Ipv4Global )
      {
        v40 = *v47;
        *(_BYTE *)(a3 + 8) = v53;
        v41 = v48;
        *(_DWORD *)(a3 + 4) = v40;
        v42 = *v41;
        *(_BYTE *)(a3 + 16) = v43;
        *(_DWORD *)(a3 + 12) = v42;
        *(_QWORD *)(a3 + 24) = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
        *(_QWORD *)(a3 + 32) = v19;
        *(_DWORD *)(a3 + 40) = *(_DWORD *)(a2 + 152);
      }
      else
      {
        v20 = *(_OWORD *)v47;
        *(_BYTE *)(a3 + 20) = v53;
        v21 = (__int128 *)v48;
        *(_OWORD *)(a3 + 4) = v20;
        v22 = *v21;
        *(_BYTE *)(a3 + 38) = v43;
        *(_OWORD *)(a3 + 22) = v22;
        *(_QWORD *)(a3 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
        *(_QWORD *)(a3 + 48) = v19;
        *(_OWORD *)(a3 + 56) = *(_OWORD *)(a2 + 152);
      }
    }
    v23 = NewIrql;
    _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v11 + 8) & v46) + 1LL) << 6) + v11));
    KeLowerIrql(v23);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v10 = a1;
  }
  v24 = -1;
  if ( a4 )
  {
    v25 = **(_QWORD **)(a2 + 48);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v25 + 192), &LockHandle);
    v26 = 0;
    if ( *(int *)(v25 + 200) >= 0 )
    {
      v27 = (_DWORD *)(v25 + 256);
      do
      {
        while ( *v27 )
          ;
        ++v26;
        v27 += 16;
      }
      while ( v26 <= *(_DWORD *)(v25 + 200) );
    }
    if ( (*(_BYTE *)(a2 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(a2 + 100) - 1) > 0xFFFFFFFD )
    {
      v29 = *(_DWORD *)(a2 + 100);
      v31 = *(_DWORD *)(a2 + 104);
    }
    else
    {
      v28 = *(_DWORD *)(a2 + 104);
      v29 = *(_DWORD *)(a2 + 92) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v29 > 0x7FFFFFFF )
        v29 = 0;
      if ( !v28 )
        goto LABEL_49;
      if ( v28 == -1 )
      {
        v31 = -1;
        goto LABEL_25;
      }
      v30 = *(_DWORD *)(a2 + 100) - v29;
      if ( v28 > v30 )
        v31 = v28 - v30;
      else
LABEL_49:
        v31 = 0;
    }
LABEL_25:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_DWORD *)(a4 + 24) = 0;
    *(_BYTE *)a4 = *(_BYTE *)(a2 + 64);
    if ( v29 == -1 )
      v32 = -1;
    else
      v32 = v29 >> 1;
    *(_DWORD *)(a4 + 4) = v32;
    if ( v31 == -1 )
      v33 = -1;
    else
      v33 = v31 >> 1;
    *(_DWORD *)(a4 + 8) = v33;
    *(_DWORD *)(a4 + 12) = *(_DWORD *)(a2 + 108);
    *(_DWORD *)(a4 + 16) = *(_DWORD *)(a2 + 112);
    *(_BYTE *)(a4 + 20) = *(_BYTE *)(a2 + 28) & 1;
    *(_BYTE *)(a4 + 21) = (*(_BYTE *)(a2 + 28) & 8) != 0;
    *(_BYTE *)(a4 + 26) = (*(_BYTE *)(a2 + 28) & 0x10) != 0;
    *(_BYTE *)(a4 + 22) = (*(_BYTE *)(a2 + 28) & 2) != 0;
    *(_BYTE *)(a4 + 23) = (*(_BYTE *)(a2 + 28) & 4) != 0;
    *(_BYTE *)(a4 + 24) = *(_BYTE *)(a2 + 29) & 1;
    *(_BYTE *)(a4 + 25) = (*(_BYTE *)(a2 + 29) & 2) != 0;
  }
  v34 = a5;
  if ( a5 )
  {
    *a5 = 0;
    v35 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(a2 + 96);
    if ( v35 != -1 )
      v24 = v35 >> 1;
    *v34 = v24;
    if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
    {
      v37 = **(const void ***)(*(_QWORD *)(a2 + 136) + 16LL);
    }
    else
    {
      v36 = *(_QWORD *)(a2 + 136);
      if ( v36 )
        v37 = (const void *)(v36 + 208);
      else
        v37 = (const void *)(a2 + 152);
    }
    memmove(v34 + 1, v37, *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
  }
  v38 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
    v38[1] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
    *v38 = *(_DWORD *)(a2 + 40);
  }
  return 0LL;
}
