/*
 * XREFs of NtfsCommonQueryOpen @ 0x1C013D0B8
 * Callers:
 *     NtfsNetworkOpenCreate @ 0x1C013D090 (NtfsNetworkOpenCreate.c)
 *     NtfsFilterCallbackQueryOpen @ 0x1C01BC0A0 (NtfsFilterCallbackQueryOpen.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00D27C0 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(_DWORD *Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // si
  int v9; // eax
  ULONG_PTR v10; // rax
  int v11; // ebx
  _BYTE v13[48]; // [rsp+30h] [rbp-398h] BYREF
  _QWORD v14[32]; // [rsp+60h] [rbp-368h] BYREF
  unsigned int StartContext; // [rsp+160h] [rbp-268h] BYREF

  memset(v13, 0, 0x28uLL);
  v8 = 1;
  v9 = NtfsInitializeLocalIrpContext((__int64)Irp, (__int64)&StartContext);
  if ( v9 < 0 )
  {
    Irp[12] = v9;
    return 0;
  }
  memset(v14, 0, 0xF8uLL);
  v14[19] = a2;
  LODWORD(v14[21]) = a4;
  v14[20] = a3;
  v14[24] = *((_QWORD *)Irp + 23);
  if ( (*(_DWORD *)(v14[24] + 16LL) & 0x2000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  v10 = NtfsInitializeTopLevelIrp((__int64)v13, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)&StartContext, v10);
  TxfMarshalTransactionForCreate((__int64)&StartContext, (__int64)v14);
  v11 = NtfsCommonCreate(&StartContext, (_IRP *)Irp, (__int64)v14);
  if ( v11 == 260 || v11 == -1073741740 )
  {
    v8 = 0;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 657466LL);
    v11 = -1073741740;
  }
  if ( v14[25] )
  {
    ObDereferenceObjectDeferDelete((PVOID)v14[25]);
    v14[25] = 0LL;
  }
  KeLeaveCriticalRegion();
  Irp[12] = v11;
  return v8;
}
