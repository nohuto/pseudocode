/*
 * XREFs of PmTakePartition @ 0x1C000C5C4
 * Callers:
 *     PmNotificationWorkItem @ 0x1C00037D0 (PmNotificationWorkItem.c)
 * Callees:
 *     PartitionLength @ 0x1C0001034 (PartitionLength.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

void *__fastcall PmTakePartition(__int64 a1, __int64 a2, char a3)
{
  void *result; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  KIRQL v14; // r9
  _BYTE *v15; // rax
  __int64 v16; // rax
  _IRP *v17; // rdx
  _DEVICE_OBJECT *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // [rsp+28h] [rbp-59h] BYREF
  __int64 v23; // [rsp+30h] [rbp-51h]
  _BYTE *v24; // [rsp+38h] [rbp-49h]
  _BYTE v25[144]; // [rsp+48h] [rbp-39h] BYREF

  *(_DWORD *)v25 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  result = memset(&v25[8], 0, 0x88uLL);
  if ( *(_QWORD *)(a2 + 56) )
  {
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
    v7 = *(_OWORD *)(a2 + 128);
    *(_OWORD *)v25 = *(_OWORD *)(a2 + 112);
    v8 = *(_OWORD *)(a2 + 144);
    *(_OWORD *)&v25[16] = v7;
    v9 = *(_OWORD *)(a2 + 160);
    *(_OWORD *)&v25[32] = v8;
    v10 = *(_OWORD *)(a2 + 176);
    *(_OWORD *)&v25[48] = v9;
    v11 = *(_OWORD *)(a2 + 192);
    *(_OWORD *)&v25[64] = v10;
    v12 = *(_OWORD *)(a2 + 208);
    *(_OWORD *)&v25[80] = v11;
    v13 = *(_OWORD *)(a2 + 240);
    *(_OWORD *)&v25[96] = v12;
    *(_OWORD *)&v25[112] = *(_OWORD *)(a2 + 224);
    *(_OWORD *)&v25[128] = v13;
    *(_QWORD *)&v25[16] = PartitionLength(a2, 1);
    v22 = *(_QWORD *)(a2 + 16);
    if ( a3 )
      v23 = 0LL;
    else
      v23 = *(_QWORD *)(a1 + 32);
    v15 = v25;
    if ( (*(_BYTE *)(a2 + 48) & 8) != 0 )
      v15 = v24;
    v24 = v15;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v14);
    IoReuseIrp(*(PIRP *)(a1 + 832), -1073741637);
    v16 = *(_QWORD *)(a1 + 832);
    --*(_BYTE *)(v16 + 67);
    *(_QWORD *)(v16 + 184) -= 72LL;
    v17 = *(_IRP **)(a1 + 832);
    v18 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v19 = *((_QWORD *)v17 + 23);
    *(_BYTE *)v19 = 15;
    *((_QWORD *)v17 + 3) = &v22;
    *(_DWORD *)(v19 + 8) = 0;
    *(_DWORD *)(v19 + 16) = 24;
    *(_DWORD *)(v19 + 24) = 7733252;
    IoForwardIrpSynchronously(v18, v17);
    result = *(void **)(a2 + 56);
    _InterlockedDecrement((volatile signed __int32 *)result + 8);
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( *(_DWORD *)(a2 + 52) )
    {
      v20 = --*(_DWORD *)(a1 + 628);
      *(_DWORD *)(a2 + 52) = 0;
      result = (void *)(unsigned int)-v20;
      v21 = ((_DWORD)result != 0) - 1;
    }
    else
    {
      v21 = -2;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 624), v21);
  }
  return result;
}
