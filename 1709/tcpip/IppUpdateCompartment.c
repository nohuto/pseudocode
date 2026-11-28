/*
 * XREFs of IppUpdateCompartment @ 0x1C0178F40
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C000D090 (IppFindOrCreateCompartmentById.c)
 *     IppUpdateAllProtocolCompartments @ 0x1C00AD53C (IppUpdateAllProtocolCompartments.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0178B00 (IpSetAllCompartmentForwardingParameters.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0178DB8 (IppCommitSetAllCompartmentParameters.c)
 * Callees:
 *     IppUpdateInterface @ 0x1C001C0AC (IppUpdateInterface.c)
 *     IppDeleteMfeSetUnderLock @ 0x1C017F4E4 (IppDeleteMfeSetUnderLock.c)
 */

void __fastcall IppUpdateCompartment(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  char v12; // r12
  __int64 v13; // rbp
  _QWORD *v16; // r13
  char v17; // r15
  int v20; // edi
  char v21; // bp
  char v22; // r14
  __int64 v23; // rsi
  char v24; // al
  _QWORD *v25; // rsi
  char v26; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+78h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+90h] [rbp-48h] BYREF

  v12 = a9;
  v13 = a1 + 144;
  v16 = (_QWORD *)(a1 + 160);
  v17 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 144), &v29);
  while ( *(_DWORD *)(v13 + 8) )
    ;
  if ( a2 != -1 )
    *(_BYTE *)(a1 + 65) = a2;
  if ( a3 != -1 )
  {
    v17 = 1;
    *(_DWORD *)(a1 + 636) = 8 * a3;
  }
  if ( a4 != -1 )
  {
    *(_DWORD *)(a1 + 1100) = a4;
    *(_DWORD *)(a1 + 1548) = a4;
  }
  v20 = a5;
  if ( !a6 )
    goto LABEL_16;
  if ( !a5 )
  {
    ++*(_DWORD *)(a1 + 72);
    goto LABEL_17;
  }
  if ( a5 != 1 )
  {
LABEL_16:
    if ( v20 == -1 )
      goto LABEL_19;
    goto LABEL_17;
  }
  if ( (int)--*(_DWORD *)(a1 + 72) > 0 )
  {
    v20 = -1;
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 72) = 0;
LABEL_17:
  if ( *(_DWORD *)(a1 + 68) != v20 )
  {
    *(_DWORD *)(a1 + 68) = v20;
    v17 = 1;
  }
LABEL_19:
  v21 = a7;
  if ( a7 != -1 )
  {
    v21 = a7 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 2) != 0) != (a7 != 0) )
    {
      v17 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xFD | (2 * v21);
    }
  }
  v22 = a8;
  if ( a8 != -1 )
  {
    v22 = a8 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 4) != 0) != (a8 != 0) )
    {
      v17 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xFB | (4 * v22);
    }
  }
  if ( a9 != -1 )
  {
    v12 = a9 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 8) != 0) != (a9 != 0) )
    {
      v17 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xF7 | (8 * v12);
      if ( !a9 )
      {
        v23 = *(_QWORD *)(a1 + 712);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 + 16), &LockHandle);
        while ( *(_DWORD *)(v23 + 24) )
          ;
        IppDeleteMfeSetUnderLock(a1);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    v16 = (_QWORD *)(a1 + 160);
  }
  if ( a10 != -1 )
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xEF | (a10 != 0 ? 0x10 : 0);
  if ( a11 != -1 )
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xDF | (a11 != 0 ? 0x20 : 0);
  v24 = v17;
  if ( a12 != -1 )
    v24 = 1;
  if ( v24 )
  {
    v25 = (_QWORD *)*v16;
    if ( (_QWORD *)*v16 != v16 )
    {
      do
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v25 + 27, &v28);
        while ( *((_DWORD *)v25 + 56) )
          ;
        if ( v20 == -1LL )
          v26 = -1;
        else
          v26 = *(_DWORD *)(a1 + 68) == 0;
        IppUpdateInterface((__int64)(v25 - 21), a3, 255, 255, 255, 255, v26, v21, v22, v12, 255, a12);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v28);
        v25 = (_QWORD *)*v25;
      }
      while ( v25 != (_QWORD *)(a1 + 160) );
    }
  }
  KeReleaseInStackQueuedSpinLock(&v29);
}
