/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1C0101210
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00CA7F0 (TxfMarshalTransactionForCreate.c)
 */

char __fastcall NtfsNetworkOpenCreate(_DWORD *Irp, __int64 a2)
{
  char v4; // si
  int v5; // eax
  ULONG_PTR v6; // rax
  int v7; // ebx
  _BYTE v9[48]; // [rsp+30h] [rbp-358h] BYREF
  __int64 v10[28]; // [rsp+60h] [rbp-328h] BYREF
  int v11; // [rsp+140h] [rbp-248h] BYREF

  memset(v9, 0, 40);
  v4 = 1;
  v5 = NtfsInitializeLocalIrpContext((__int64)Irp, &v11);
  if ( v5 < 0 )
  {
    Irp[12] = v5;
    return 0;
  }
  memset(v10, 0, sizeof(v10));
  v10[19] = a2;
  v10[22] = *((_QWORD *)Irp + 23);
  if ( (*(_DWORD *)(v10[22] + 16) & 0x2000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  v6 = NtfsInitializeTopLevelIrp((__int64)v9, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v11, v6);
  TxfMarshalTransactionForCreate((__int64)&v11, (__int64)v10);
  v7 = NtfsCommonCreate((__int64)&v11, (_IRP *)Irp, (__int64)v10);
  if ( v7 == -1073741740 || v7 == 260 )
  {
    v4 = 0;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741740, 657273);
    v7 = -1073741740;
  }
  if ( v10[23] )
  {
    ObDereferenceObjectDeferDelete((PVOID)v10[23]);
    v10[23] = 0LL;
  }
  KeLeaveCriticalRegion();
  Irp[12] = v7;
  return v4;
}
