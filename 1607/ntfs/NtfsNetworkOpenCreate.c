/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1C010B2B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00CA230 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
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

  memset(v9, 0, 0x28uLL);
  v4 = 1;
  v5 = NtfsInitializeLocalIrpContext((__int64)Irp, (__int64)&v11);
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 657269LL);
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
