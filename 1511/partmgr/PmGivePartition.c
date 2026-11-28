/*
 * XREFs of PmGivePartition @ 0x1C00044C0
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0001B10 (PmNotificationWorkItem.c)
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C0001F70 (PmDecrementPendingPartitionsCount.c)
 *     PartitionLength @ 0x1C00025E4 (PartitionLength.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

void __fastcall PmGivePartition(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r12
  char v6; // r13
  __int64 v7; // rax
  volatile signed __int32 **v8; // r12
  __int64 v9; // rdx
  volatile signed __int32 *v10; // r15
  KSPIN_LOCK *v11; // rbx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  KIRQL v20; // r8
  __int64 v21; // rax
  __int64 v22; // rbx
  _DEVICE_OBJECT *v23; // rcx
  __int64 v24; // rax
  _IRP *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbx
  _DEVICE_OBJECT *v28; // rcx
  __int64 v29; // rax
  int v30; // ecx
  KIRQL v31; // al
  __int128 v32; // [rsp+28h] [rbp-79h] BYREF
  _BYTE *v33; // [rsp+38h] [rbp-69h]
  _BYTE v34[144]; // [rsp+48h] [rbp-59h] BYREF
  int v35; // [rsp+108h] [rbp+67h]

  v4 = 0;
  *(_DWORD *)v34 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  v6 = 0;
  memset(&v34[8], 0, 0x88uLL);
  v7 = *((_QWORD *)a1 + 2);
  v8 = (volatile signed __int32 **)(v5 + 80);
  v9 = *(_QWORD *)(a2 + 16);
  v32 = 0LL;
  v33 = 0LL;
  *(_DWORD *)(v9 + 52) |= *(_DWORD *)(v7 + 52) & 0x40001;
  v10 = *v8;
  if ( *v8 != (volatile signed __int32 *)v8 )
  {
    v11 = (KSPIN_LOCK *)((char *)a1 + 104);
    while ( 1 )
    {
      KeAcquireSpinLockRaiseToDpc(v11);
      v12 = *(_OWORD *)(a2 + 128);
      *(_OWORD *)v34 = *(_OWORD *)(a2 + 112);
      v13 = *(_OWORD *)(a2 + 144);
      *(_OWORD *)&v34[16] = v12;
      v14 = *(_OWORD *)(a2 + 160);
      *(_OWORD *)&v34[32] = v13;
      v15 = *(_OWORD *)(a2 + 176);
      *(_OWORD *)&v34[48] = v14;
      v16 = *(_OWORD *)(a2 + 192);
      *(_OWORD *)&v34[64] = v15;
      v17 = *(_OWORD *)(a2 + 208);
      *(_OWORD *)&v34[80] = v16;
      v18 = *(_OWORD *)(a2 + 224);
      *(_OWORD *)&v34[96] = v17;
      v19 = *(_OWORD *)(a2 + 240);
      *(_OWORD *)&v34[112] = v18;
      *(_OWORD *)&v34[128] = v19;
      *(_QWORD *)&v34[16] = PartitionLength(a2, 1);
      *(_QWORD *)&v32 = *(_QWORD *)(a2 + 16);
      *((_QWORD *)&v32 + 1) = *((_QWORD *)a1 + 4);
      v33 = v34;
      KeReleaseSpinLock(v11, v20);
      IoReuseIrp(*((PIRP *)a1 + 68), -1073741637);
      v21 = *((_QWORD *)a1 + 68);
      --*(_BYTE *)(v21 + 67);
      *(_QWORD *)(v21 + 184) -= 72LL;
      v22 = *((_QWORD *)a1 + 68);
      v23 = (_DEVICE_OBJECT *)*((_QWORD *)v10 + 5);
      v24 = *(_QWORD *)(v22 + 184);
      *(_BYTE *)v24 = 15;
      *(_QWORD *)(v22 + 24) = &v32;
      *(_DWORD *)(v24 + 8) = 1;
      *(_DWORD *)(v24 + 16) = 24;
      *(_DWORD *)(v24 + 24) = 7733248;
      IoForwardIrpSynchronously(v23, (PIRP)v22);
      v35 = *(_DWORD *)(v22 + 56);
      if ( *(int *)(v22 + 48) >= 0 )
        break;
      v10 = *(volatile signed __int32 **)v10;
      v11 = (KSPIN_LOCK *)((char *)a1 + 104);
      if ( v10 == (volatile signed __int32 *)v8 )
        goto LABEL_6;
    }
    _InterlockedIncrement(v10 + 8);
    *(_QWORD *)(a2 + 56) = v10;
    if ( v35 != 1 || !(_BYTE)v32 )
      v6 = 1;
  }
LABEL_6:
  if ( *(_QWORD *)(a2 + 56) && !v6
    || (v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13),
        *(_DWORD *)(a2 + 48) &= ~2u,
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v31),
        PmDecrementPendingPartitionsCount(a1, 1),
        *(_QWORD *)(a2 + 56)) )
  {
    v25 = (_IRP *)*((_QWORD *)a1 + 68);
    *(_QWORD *)&v32 = *(_QWORD *)(a2 + 16);
    *((_QWORD *)&v32 + 1) = *((_QWORD *)a1 + 4);
    IoReuseIrp(v25, -1073741637);
    v26 = *((_QWORD *)a1 + 68);
    --*(_BYTE *)(v26 + 67);
    *(_QWORD *)(v26 + 184) -= 72LL;
    v27 = *((_QWORD *)a1 + 68);
    v28 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v29 = *(_QWORD *)(v27 + 184);
    *(_BYTE *)v29 = 15;
    *(_QWORD *)(v27 + 24) = &v32;
    *(_DWORD *)(v29 + 8) = 0;
    *(_DWORD *)(v29 + 16) = 24;
    *(_DWORD *)(v29 + 24) = 7733296;
    IoForwardIrpSynchronously(v28, (PIRP)v27);
    if ( *(int *)(v27 + 48) < 0 )
    {
      v4 = 2;
    }
    else
    {
      v30 = *((_DWORD *)a1 + 85);
      *((_DWORD *)a1 + 85) = v30 + 1;
      if ( !v30 )
        v4 = 1;
      *(_DWORD *)(a2 + 52) = 1;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 84, v4);
  }
}
