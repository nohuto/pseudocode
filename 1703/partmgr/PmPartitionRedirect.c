/*
 * XREFs of PmPartitionRedirect @ 0x1C000BA80
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000C2A4 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmSplitAndRedirectWrite @ 0x1C000C414 (PmSplitAndRedirectWrite.c)
 * Callees:
 *     PartitionOffset @ 0x1C0001008 (PartitionOffset.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PmPartitionRedirect(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v10; // ebx
  KIRQL v11; // r9
  __int64 v12; // rsi
  __int64 v13; // rax
  _IRP *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  _DEVICE_OBJECT *v17; // rcx
  __int64 v18; // rax
  _QWORD v20[6]; // [rsp+20h] [rbp-48h] BYREF

  memset(v20, 0, sizeof(v20));
  v10 = 0;
  KeAcquireSpinLockRaiseToDpc(a1 + 13);
  if ( PartitionOffset((__int64)a2, 1) != a2[15] && !a2[5] )
    v10 = -1073741790;
  v12 = a5;
  if ( a2[5] )
  {
    v13 = a2[22];
    a2 = (_QWORD *)a2[5];
    v12 = (v13 & 0xFFFFFFFFFFFFFF00uLL) + a5;
  }
  KeReleaseSpinLock(a1 + 13, v11);
  if ( v10 >= 0 )
  {
    v14 = (_IRP *)a1[104];
    v20[2] = a3;
    v20[0] = a2[2];
    v20[1] = a1[4];
    LODWORD(v20[5]) = a6;
    v20[3] = a4;
    v20[4] = v12;
    IoReuseIrp(v14, -1073741637);
    v15 = a1[104];
    --*(_BYTE *)(v15 + 67);
    *(_QWORD *)(v15 + 184) -= 72LL;
    v16 = a1[104];
    v17 = *(_DEVICE_OBJECT **)(a2[7] + 40LL);
    v18 = *(_QWORD *)(v16 + 184);
    *(_BYTE *)v18 = 15;
    *(_QWORD *)(v16 + 24) = v20;
    *(_DWORD *)(v18 + 8) = 0;
    *(_DWORD *)(v18 + 16) = 48;
    *(_DWORD *)(v18 + 24) = 7733300;
    IoForwardIrpSynchronously(v17, (PIRP)v16);
    return *(unsigned int *)(v16 + 48);
  }
  return (unsigned int)v10;
}
