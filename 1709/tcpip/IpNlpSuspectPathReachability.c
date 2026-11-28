/*
 * XREFs of IpNlpSuspectPathReachability @ 0x1C0030870
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C001F350 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C002F4A4 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppSetAllRouteState @ 0x1C016BC78 (IppSetAllRouteState.c)
 *     IppUpdateRouteDgdState @ 0x1C016C20C (IppUpdateRouteDgdState.c)
 *     IppValidatePathUnderLock @ 0x1C016C444 (IppValidatePathUnderLock.c)
 */

void __fastcall IpNlpSuspectPathReachability(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r14
  unsigned __int64 v6; // rdi
  int v7; // edx
  _DWORD *v8; // rcx
  __int64 v9; // rsi
  unsigned __int8 v10; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  int v14; // ebp
  int v15; // ecx
  unsigned int v16; // r10d
  int v17; // edx
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int LockArray_high; // ebx
  int v21; // r9d
  int v22; // r8d
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  __int64 v26; // [rsp+98h] [rbp+20h] BYREF

  v4 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  v5 = *(_QWORD *)(v4 + 40);
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_BYTE *)(v5 + 17629) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
    v7 = 0;
    if ( *(int *)(v4 + 776) >= 0 )
    {
      v8 = (_DWORD *)(v4 + 832);
      do
      {
        while ( *v8 )
          ;
        ++v7;
        v8 += 16;
      }
      while ( v7 <= *(_DWORD *)(v4 + 776) );
    }
    *(_DWORD *)(a1 + 32) = v6 - 1;
    if ( a2 != *(_QWORD *)(a1 + 224) )
      goto LABEL_20;
    v9 = *(_QWORD *)(a1 + 216);
    if ( !v9 || (*(_BYTE *)(v9 + 28) & 1) != 0 || !*(_QWORD *)(v9 + 144) )
      goto LABEL_20;
    if ( *(_BYTE *)(v9 + 140) )
    {
      *(_QWORD *)(v9 + 128) = 0LL;
      *(_BYTE *)(v9 + 140) = 0;
    }
    if ( !*(_DWORD *)(v9 + 116) && *(_DWORD *)(a1 + 208) < *(_DWORD *)(v9 + 120) )
      *(_WORD *)(a1 + 128) = 1;
    if ( !*(_BYTE *)(a1 + 128) )
      goto LABEL_20;
    if ( !*(_DWORD *)(a1 + 208) )
      ++*(_DWORD *)(v9 + 124);
    ++*(_BYTE *)(a1 + 129);
    v10 = *(_BYTE *)(v5 + 17630);
    if ( v10 > 1u && *(_DWORD *)(v9 + 116) != 2 )
    {
      if ( *(_BYTE *)(a1 + 129) < v10 )
      {
        *(_DWORD *)(a1 + 208) = v6;
        goto LABEL_20;
      }
      if ( (unsigned int)(v6 - *(_DWORD *)(a1 + 208)) > *(_DWORD *)(v5 + 17644) )
      {
        *(_DWORD *)(a1 + 208) = v6;
        *(_BYTE *)(a1 + 129) = 1;
        goto LABEL_20;
      }
    }
    *(_DWORD *)(a1 + 208) = v6;
    *(_BYTE *)(a1 + 128) = 0;
    ++*(_DWORD *)(v9 + 132);
    IppFindAlternateRoutesForPathAtDpc(a1, (__int64)&v25, &v26, &v23);
    v12 = v25;
    if ( !v25 )
    {
LABEL_20:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    if ( v25 == v9 )
    {
LABEL_45:
      IppDereferenceRoute(v12);
      goto LABEL_20;
    }
    v13 = *(_DWORD *)(v9 + 116);
    if ( v13 == 2 )
    {
      v14 = 6;
    }
    else
    {
      if ( v13 )
        goto LABEL_48;
      v15 = *(_DWORD *)(v9 + 128);
      v16 = v15 + *(_DWORD *)(v9 + 124);
      v17 = v15 + *(_DWORD *)(v9 + 132);
      LODWORD(v18) = 0;
      if ( v16 < 0x2710 )
      {
        do
          v18 = (unsigned int)(v18 + 1);
        while ( v16 < *((_DWORD *)&IpDGDThreshold + 2 * v18) );
      }
      v19 = 100 * v17;
      v11 = 100 * v17 % v16;
      if ( v19 / v16 < *((unsigned __int8 *)&IpDGDThreshold + 8 * (unsigned int)v18 + 4) )
      {
LABEL_48:
        if ( !v26 || v26 == v9 || *(_DWORD *)(v26 + 116) )
          goto LABEL_45;
        *(_BYTE *)(v9 + 28) |= 0x40u;
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
        IppValidatePathUnderLock(a1, v11);
        *(_BYTE *)(v9 + 28) &= ~0x40u;
        if ( *(_QWORD *)(a1 + 216) != v9 )
          *(_BYTE *)(a1 + 40) &= ~0x40u;
        goto LABEL_44;
      }
      v14 = 4;
    }
    if ( *(_DWORD *)(v25 + 116) )
    {
      IppSetAllRouteState(v9, v11, 0LL, 2LL);
    }
    else
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v4 + 192), LockArray_high);
      LOBYTE(v21) = 1;
      LOBYTE(v22) = 1;
      IppUpdateRouteDgdState(v9, 1, v22, v21, v14);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v4 + 200)) + 1LL) << 6)
                                                      + v4
                                                      + 192));
    }
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v9 + 48) + 20LL));
LABEL_44:
    v12 = v25;
    goto LABEL_45;
  }
}
