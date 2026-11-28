/*
 * XREFs of IppLoopbackIndicatePackets @ 0x1C0096D08
 * Callers:
 *     IppLoopbackTransmitCalloutRoutine @ 0x1C0096A80 (IppLoopbackTransmitCalloutRoutine.c)
 *     IppLoopbackTransmit @ 0x1C00A7FC0 (IppLoopbackTransmit.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C0096F3C (IppPrevalidateLoopbackReceive.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C00A26B4 (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C017089C (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppLoopbackIndicatePackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  KIRQL v5; // r15
  __int64 v6; // rbx
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rbx
  _QWORD **v14; // rax
  __int64 v15; // r9
  _QWORD *v16; // rcx
  __int64 *v17; // rdi
  __int64 *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rax
  _QWORD *v23; // [rsp+20h] [rbp-60h] BYREF
  _QWORD **v24; // [rsp+28h] [rbp-58h]
  _QWORD *v25; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v26; // [rsp+38h] [rbp-48h]
  _QWORD *v27; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v28; // [rsp+48h] [rbp-38h]
  _QWORD v29[3]; // [rsp+50h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int8 v31; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+38h] BYREF

  v23 = 0LL;
  v2 = a1 + 17544;
  v25 = 0LL;
  v27 = 0LL;
  v28 = &v27;
  v24 = &v23;
  v26 = &v25;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = *(_QWORD *)(a1 + 17560);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17552));
  KeLowerIrql(v5);
  if ( v6 == a1 + 17560 || (IppLoopbackIndicatePacketsToIpsServiceChain(a2, &v27), *a2) )
  {
    v7 = IppPrevalidateLoopbackReceive(a1, a2, &v23, &v31);
    if ( v7 )
    {
      v8 = v23;
      while ( 1 )
      {
        v9 = a1 + ((unsigned __int64)v31 << 6) + 504;
        if ( v9 )
          break;
        if ( v8 )
        {
          *v26 = v8;
          v26 = v24;
LABEL_43:
          v8 = v23;
        }
        if ( !v7 )
          goto LABEL_25;
      }
      v10 = *(_QWORD *)(v9 + 48);
      v11 = *(_QWORD *)(v10 + 32);
      v29[1] = 0LL;
      v29[2] = v8;
      v29[0] = v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v10 + 40) + 24LL))(v29, v7);
      v12 = v7;
      do
      {
        v13 = v23;
        if ( v23 )
        {
          v23 = (_QWORD *)*v23;
          v14 = &v23;
          *v13 = 0LL;
          if ( v24 != v13 )
            v14 = v24;
          v24 = v14;
        }
        *v13 = 0LL;
        v15 = v13[1];
        if ( v15
          && ((v21 = *(_DWORD *)(v15 + 140), v21 == -1071513340)
           || v21 == -1073700844
           || (unsigned int)(v21 + 1073741250) <= 1
           || v21 == -1073741790
           || v21 == 1073741862) )
        {
          NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v15 + 8), *((_DWORD *)v13 + 47), 0);
          v22 = v13[1];
          if ( *(_DWORD *)(v22 + 140) == -1073700844 )
          {
            *(_DWORD *)(v22 + 140) = 0;
            *((_BYTE *)v13 + 16) &= ~8u;
          }
          else
          {
            IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v13 + 11), v13);
            *(_QWORD *)(v13[1] + 112LL) = 255LL;
          }
          NetioRetreatNetBuffer(
            *(struct _NET_BUFFER **)(v13[1] + 8LL),
            *((_DWORD *)v13 + 12) - *((_DWORD *)v13 + 47),
            0);
          *v26 = v13;
          v26 = v13;
        }
        else
        {
          *v28 = v13;
          v28 = v13;
        }
        --v12;
      }
      while ( v12 );
      if ( !*a2 )
        goto LABEL_16;
      v7 = IppPrevalidateLoopbackReceive(a1, a2, &v23, &v31);
      goto LABEL_43;
    }
LABEL_25:
    if ( *a2 )
    {
      *v26 = *a2;
      v26 = (_QWORD *)a2[1];
    }
  }
LABEL_16:
  if ( v25 )
    IppReceiveHeaderBatch(a1, &v25);
  v16 = v27;
  if ( v27 )
  {
    v32 = 0LL;
    v17 = &v32;
    do
    {
      v18 = (__int64 *)v16[1];
      v19 = (_QWORD *)*v16;
      if ( v18 )
      {
        *v17 = (__int64)v18;
        v17 = v18;
      }
      IppFreePacket((__int64)v16);
      v16 = v19;
    }
    while ( v19 );
    if ( v32 )
    {
      LOBYTE(v20) = 1;
      NetioDereferenceNetBufferListChain(v32, v20);
    }
  }
}
