/*
 * XREFs of CompletionPdoSelectInterface @ 0x1C000F950
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005AB0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     MemDup @ 0x1C0007F90 (MemDup.c)
 *     memmove @ 0x1C000A3C0 (memmove.c)
 *     UsbcDecrementPendingCount @ 0x1C0011990 (UsbcDecrementPendingCount.c)
 */

__int64 __fastcall CompletionPdoSelectInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  int v5; // r12d
  __int64 v7; // rbp
  __int64 v8; // rsi
  KIRQL v9; // al
  int v10; // edx
  _QWORD *v11; // rdi
  unsigned __int8 v12; // dl
  int v13; // r9d
  void *v15; // rcx
  void *v16; // rax
  __int64 v17; // [rsp+28h] [rbp-40h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(a2 + 48);
  v7 = a3[29];
  v8 = *(_QWORD *)(v3 + 8);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v3 + 3) |= 1u;
  if ( v5 >= 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 80));
    v11 = *(_QWORD **)(v7 + 88);
    NewIrql = v9;
    if ( *v11 )
    {
      v12 = *(_BYTE *)(v8 + 34);
      while ( *(_BYTE *)(*v11 + 2LL) != v12 )
      {
        v11 += 2;
        if ( !*v11 )
          goto LABEL_8;
      }
      WPP_RECORDER_SF_qd(a3[49], 4u, 1u, 0x1Bu, (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids, a3[28], v12);
      v15 = (void *)v11[1];
      if ( v15 )
        ExFreePoolWithTag(v15, 0x43627355u);
      v16 = MemDup((void *)(v8 + 32), *(unsigned __int16 *)(v8 + 32));
      v11[1] = v16;
      if ( v16 )
      {
        memmove(v16, (const void *)(v8 + 32), *(unsigned __int16 *)(v8 + 32));
        goto LABEL_10;
      }
      *(_DWORD *)(a2 + 48) = -1073741670;
      v13 = 28;
      LODWORD(v17) = v5;
    }
    else
    {
LABEL_8:
      LODWORD(v17) = *(unsigned __int8 *)(v8 + 34);
      v13 = 29;
    }
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(a3[49], v10, 8, v13, (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids, v17);
LABEL_10:
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 80), NewIrql);
  }
  UsbcDecrementPendingCount(v7, a2);
  UsbcReleaseRemoveLock(v7, a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 200), (PVOID)a2, 0x20u);
  return 0LL;
}
