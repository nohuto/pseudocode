/*
 * XREFs of PmGivePartition @ 0x1C00060D8
 * Callers:
 *     PmNotificationWorkItem @ 0x1C00037D0 (PmNotificationWorkItem.c)
 * Callees:
 *     PartitionLength @ 0x1C0001034 (PartitionLength.c)
 *     PmDecrementPendingPartitionsCount @ 0x1C0003C70 (PmDecrementPendingPartitionsCount.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

void __fastcall PmGivePartition(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r12
  char v6; // r13
  __int64 v7; // rdx
  volatile signed __int32 **v8; // r12
  volatile signed __int32 *v9; // r15
  KSPIN_LOCK *v10; // rbx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  KIRQL v19; // r9
  __int64 v20; // rax
  __int64 v21; // rbx
  _DEVICE_OBJECT *v22; // rcx
  __int64 v23; // rax
  _IRP *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  _DEVICE_OBJECT *v27; // rcx
  __int64 v28; // rax
  int v29; // ecx
  KIRQL v30; // al
  __int64 v31; // [rsp+28h] [rbp-79h] BYREF
  __int64 v32; // [rsp+30h] [rbp-71h]
  _BYTE *v33; // [rsp+38h] [rbp-69h]
  _BYTE v34[144]; // [rsp+48h] [rbp-59h] BYREF
  int v35; // [rsp+108h] [rbp+67h]

  v4 = 0;
  *(_DWORD *)v34 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  v6 = 0;
  memset(&v34[8], 0, 0x88uLL);
  v7 = *(_QWORD *)(a2 + 16);
  v31 = 0LL;
  v8 = (volatile signed __int32 **)(v5 + 80);
  v32 = 0LL;
  v33 = 0LL;
  *(_DWORD *)(v7 + 52) |= *(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 0x40001;
  v9 = *v8;
  if ( *v8 != (volatile signed __int32 *)v8 )
  {
    v10 = (KSPIN_LOCK *)((char *)a1 + 104);
    while ( 1 )
    {
      KeAcquireSpinLockRaiseToDpc(v10);
      v11 = *(_OWORD *)(a2 + 128);
      *(_OWORD *)v34 = *(_OWORD *)(a2 + 112);
      v12 = *(_OWORD *)(a2 + 144);
      *(_OWORD *)&v34[16] = v11;
      v13 = *(_OWORD *)(a2 + 160);
      *(_OWORD *)&v34[32] = v12;
      v14 = *(_OWORD *)(a2 + 176);
      *(_OWORD *)&v34[48] = v13;
      v15 = *(_OWORD *)(a2 + 192);
      *(_OWORD *)&v34[64] = v14;
      v16 = *(_OWORD *)(a2 + 208);
      *(_OWORD *)&v34[80] = v15;
      v17 = *(_OWORD *)(a2 + 224);
      *(_OWORD *)&v34[96] = v16;
      v18 = *(_OWORD *)(a2 + 240);
      *(_OWORD *)&v34[112] = v17;
      *(_OWORD *)&v34[128] = v18;
      *(_QWORD *)&v34[16] = PartitionLength(a2, 1);
      v31 = *(_QWORD *)(a2 + 16);
      v32 = *((_QWORD *)a1 + 4);
      v33 = v34;
      KeReleaseSpinLock(v10, v19);
      IoReuseIrp(*((PIRP *)a1 + 104), -1073741637);
      v20 = *((_QWORD *)a1 + 104);
      --*(_BYTE *)(v20 + 67);
      *(_QWORD *)(v20 + 184) -= 72LL;
      v21 = *((_QWORD *)a1 + 104);
      v22 = (_DEVICE_OBJECT *)*((_QWORD *)v9 + 5);
      v23 = *(_QWORD *)(v21 + 184);
      *(_BYTE *)v23 = 15;
      *(_QWORD *)(v21 + 24) = &v31;
      *(_DWORD *)(v23 + 8) = 1;
      *(_DWORD *)(v23 + 16) = 24;
      *(_DWORD *)(v23 + 24) = 7733248;
      IoForwardIrpSynchronously(v22, (PIRP)v21);
      v35 = *(_DWORD *)(v21 + 56);
      if ( *(int *)(v21 + 48) >= 0 )
        break;
      v9 = *(volatile signed __int32 **)v9;
      v10 = (KSPIN_LOCK *)((char *)a1 + 104);
      if ( v9 == (volatile signed __int32 *)v8 )
        goto LABEL_6;
    }
    _InterlockedIncrement(v9 + 8);
    *(_QWORD *)(a2 + 56) = v9;
    if ( v35 != 1 || !(_BYTE)v31 )
      v6 = 1;
  }
LABEL_6:
  if ( *(_QWORD *)(a2 + 56) && !v6
    || (v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 13),
        *(_DWORD *)(a2 + 48) &= ~2u,
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 13, v30),
        PmDecrementPendingPartitionsCount(a1, 1),
        *(_QWORD *)(a2 + 56)) )
  {
    v24 = (_IRP *)*((_QWORD *)a1 + 104);
    v31 = *(_QWORD *)(a2 + 16);
    v32 = *((_QWORD *)a1 + 4);
    IoReuseIrp(v24, -1073741637);
    v25 = *((_QWORD *)a1 + 104);
    --*(_BYTE *)(v25 + 67);
    *(_QWORD *)(v25 + 184) -= 72LL;
    v26 = *((_QWORD *)a1 + 104);
    v27 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v28 = *(_QWORD *)(v26 + 184);
    *(_BYTE *)v28 = 15;
    *(_QWORD *)(v26 + 24) = &v31;
    *(_DWORD *)(v28 + 8) = 0;
    *(_DWORD *)(v28 + 16) = 24;
    *(_DWORD *)(v28 + 24) = 7733296;
    IoForwardIrpSynchronously(v27, (PIRP)v26);
    if ( *(int *)(v26 + 48) < 0 )
    {
      v4 = 2;
    }
    else
    {
      v29 = *((_DWORD *)a1 + 157);
      LOBYTE(v4) = v29 == 0;
      *((_DWORD *)a1 + 157) = v29 + 1;
      *(_DWORD *)(a2 + 52) = 1;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 156, v4);
  }
}
