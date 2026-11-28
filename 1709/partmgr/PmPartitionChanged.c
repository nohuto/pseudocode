/*
 * XREFs of PmPartitionChanged @ 0x1C000941C
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0001C20 (PmNotificationWorkItem.c)
 * Callees:
 *     PartitionLength @ 0x1C000240C (PartitionLength.c)
 *     memset @ 0x1C0009F00 (memset.c)
 */

BOOLEAN __fastcall PmPartitionChanged(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  KIRQL v12; // r9
  __int64 v13; // rax
  _IRP *v14; // rdx
  _DEVICE_OBJECT *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // [rsp+28h] [rbp-59h] BYREF
  __int64 v18; // [rsp+30h] [rbp-51h]
  _BYTE *v19; // [rsp+38h] [rbp-49h]
  _BYTE v20[144]; // [rsp+48h] [rbp-39h] BYREF

  *(_DWORD *)v20 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  result = (unsigned __int8)memset(&v20[8], 0, 0x88uLL);
  if ( *(_QWORD *)(a2 + 56) )
  {
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
    v5 = *(_OWORD *)(a2 + 128);
    *(_OWORD *)v20 = *(_OWORD *)(a2 + 112);
    v6 = *(_OWORD *)(a2 + 144);
    *(_OWORD *)&v20[16] = v5;
    v7 = *(_OWORD *)(a2 + 160);
    *(_OWORD *)&v20[32] = v6;
    v8 = *(_OWORD *)(a2 + 176);
    *(_OWORD *)&v20[48] = v7;
    v9 = *(_OWORD *)(a2 + 192);
    *(_OWORD *)&v20[64] = v8;
    v10 = *(_OWORD *)(a2 + 208);
    *(_OWORD *)&v20[80] = v9;
    v11 = *(_OWORD *)(a2 + 240);
    *(_OWORD *)&v20[96] = v10;
    *(_OWORD *)&v20[112] = *(_OWORD *)(a2 + 224);
    *(_OWORD *)&v20[128] = v11;
    *(_QWORD *)&v20[16] = PartitionLength(a2, 1);
    v17 = *(_QWORD *)(a2 + 16);
    v18 = *(_QWORD *)(a1 + 32);
    v19 = v20;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 120), v12);
    IoReuseIrp(*(PIRP *)(a1 + 856), -1073741637);
    v13 = *(_QWORD *)(a1 + 856);
    --*(_BYTE *)(v13 + 67);
    *(_QWORD *)(v13 + 184) -= 72LL;
    v14 = *(_IRP **)(a1 + 856);
    v15 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v16 = *((_QWORD *)v14 + 23);
    *(_BYTE *)v16 = 15;
    *((_QWORD *)v14 + 3) = &v17;
    *(_DWORD *)(v16 + 8) = 0;
    *(_DWORD *)(v16 + 16) = 24;
    *(_DWORD *)(v16 + 24) = 7733280;
    return IoForwardIrpSynchronously(v15, v14);
  }
  return result;
}
