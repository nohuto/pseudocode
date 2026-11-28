/*
 * XREFs of USBPORT_ReferenceAllDeviceHandles @ 0x1C001F0B8
 * Callers:
 *     USBPORT_RundownHostController @ 0x1C000AC9C (USBPORT_RundownHostController.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003AB94 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_ReferenceAllDeviceHandles(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _QWORD *a6)
{
  ULONG_PTR v6; // rbx
  KSPIN_LOCK *v8; // r14
  KIRQL v9; // al
  ULONG_PTR v10; // r15
  unsigned int v11; // edi
  __int64 v12; // rcx
  KIRQL v13; // r12
  __int64 v14; // rbp
  _QWORD *PoolWithTag; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rdx
  char *v18; // rax
  _QWORD *v19; // rbx
  _QWORD *v20; // rax

  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v8 = (KSPIN_LOCK *)(v6 + 4672);
  a6[1] = a6;
  *a6 = a6;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  v10 = v6 + 4640;
  v11 = 0;
  v12 = *(_QWORD *)(v6 + 4640);
  v13 = v9;
  while ( v12 != v10 )
  {
    v14 = v12 - 160;
    PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x48uLL, 0x70627375u);
    v16 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v11 = -1073741670;
      break;
    }
    memset(PoolWithTag, 0, 0x48uLL);
    v16[1] = v14;
    *(_DWORD *)v16 = 1383490884;
    v16[2] = a2;
    *((_DWORD *)v16 + 1) = a4;
    v16[3] = 0LL;
    *((_BYTE *)v16 + 48) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 48));
    v17 = *(_QWORD **)(v14 + 224);
    v18 = (char *)(v16 + 4);
    v16[4] = v14 + 216;
    v16[5] = v17;
    if ( *v17 != v14 + 216 )
      __fastfail(3u);
    *v17 = v18;
    v19 = v16 + 7;
    *(_QWORD *)(v14 + 224) = v18;
    v20 = (_QWORD *)a6[1];
    *v19 = a6;
    v19[1] = v20;
    if ( (_QWORD *)*v20 != a6 )
      __fastfail(3u);
    *v20 = v19;
    a6[1] = v19;
    v12 = *(_QWORD *)(v14 + 160);
  }
  KeReleaseSpinLock(v8, v13);
  return v11;
}
