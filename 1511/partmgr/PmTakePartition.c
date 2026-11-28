/*
 * XREFs of PmTakePartition @ 0x1C0009A90
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0001B10 (PmNotificationWorkItem.c)
 * Callees:
 *     PartitionLength @ 0x1C00025E4 (PartitionLength.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

volatile signed __int32 *__fastcall PmTakePartition(__int64 a1, __int64 a2, char a3)
{
  volatile signed __int32 *result; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  KIRQL v14; // r8
  _BYTE *v15; // rdx
  __int64 v16; // rax
  _IRP *v17; // rdx
  _DEVICE_OBJECT *v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ecx
  __int128 v21; // [rsp+28h] [rbp-59h] BYREF
  _BYTE *v22; // [rsp+38h] [rbp-49h]
  _BYTE v23[144]; // [rsp+48h] [rbp-39h] BYREF

  v22 = 0LL;
  *(_DWORD *)v23 = 0;
  v21 = 0LL;
  result = (volatile signed __int32 *)memset(&v23[8], 0, 0x88uLL);
  if ( *(_QWORD *)(a2 + 56) )
  {
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
    v7 = *(_OWORD *)(a2 + 128);
    *(_OWORD *)v23 = *(_OWORD *)(a2 + 112);
    v8 = *(_OWORD *)(a2 + 144);
    *(_OWORD *)&v23[16] = v7;
    v9 = *(_OWORD *)(a2 + 160);
    *(_OWORD *)&v23[32] = v8;
    v10 = *(_OWORD *)(a2 + 176);
    *(_OWORD *)&v23[48] = v9;
    v11 = *(_OWORD *)(a2 + 192);
    *(_OWORD *)&v23[64] = v10;
    v12 = *(_OWORD *)(a2 + 208);
    *(_OWORD *)&v23[80] = v11;
    v13 = *(_OWORD *)(a2 + 240);
    *(_OWORD *)&v23[96] = v12;
    *(_OWORD *)&v23[112] = *(_OWORD *)(a2 + 224);
    *(_OWORD *)&v23[128] = v13;
    *(_QWORD *)&v23[16] = PartitionLength(a2, 1);
    *(_QWORD *)&v21 = *(_QWORD *)(a2 + 16);
    if ( a3 )
      *((_QWORD *)&v21 + 1) = 0LL;
    else
      *((_QWORD *)&v21 + 1) = *(_QWORD *)(a1 + 32);
    v15 = v23;
    if ( (*(_BYTE *)(a2 + 48) & 8) != 0 )
      v15 = v22;
    v22 = v15;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v14);
    IoReuseIrp(*(PIRP *)(a1 + 544), -1073741637);
    v16 = *(_QWORD *)(a1 + 544);
    --*(_BYTE *)(v16 + 67);
    *(_QWORD *)(v16 + 184) -= 72LL;
    v17 = *(_IRP **)(a1 + 544);
    v18 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v19 = *((_QWORD *)v17 + 23);
    *(_BYTE *)v19 = 15;
    *((_QWORD *)v17 + 3) = &v21;
    *(_DWORD *)(v19 + 8) = 0;
    *(_DWORD *)(v19 + 16) = 24;
    *(_DWORD *)(v19 + 24) = 7733252;
    IoForwardIrpSynchronously(v18, v17);
    result = *(volatile signed __int32 **)(a2 + 56);
    _InterlockedAdd(result + 8, 0xFFFFFFFF);
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( *(_DWORD *)(a2 + 52) )
    {
      --*(_DWORD *)(a1 + 340);
      v20 = 0;
      result = (volatile signed __int32 *)*(unsigned int *)(a1 + 340);
      if ( !(_DWORD)result )
        v20 = -1;
      *(_DWORD *)(a2 + 52) = 0;
    }
    else
    {
      v20 = -2;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 336), v20);
  }
  return result;
}
