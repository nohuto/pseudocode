/*
 * XREFs of NtfsCommonQueryOpen @ 0x1C010FAB8
 * Callers:
 *     NtfsNetworkOpenCreate @ 0x1C010FA90 (NtfsNetworkOpenCreate.c)
 *     NtfsFilterCallbackQueryOpen @ 0x1C01A95A0 (NtfsFilterCallbackQueryOpen.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00CBCA0 (TxfMarshalTransactionForCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v8; // si
  int v9; // eax
  ULONG_PTR v10; // rax
  int v11; // ebx
  _BYTE v13[48]; // [rsp+30h] [rbp-398h] BYREF
  _QWORD v14[32]; // [rsp+60h] [rbp-368h] BYREF
  __int16 v15; // [rsp+160h] [rbp-268h] BYREF

  memset(v13, 0, 0x28uLL);
  v8 = 1;
  v9 = NtfsInitializeLocalIrpContext(a1, &v15);
  if ( v9 < 0 )
  {
    *(_DWORD *)(a1 + 48) = v9;
    return 0;
  }
  memset(v14, 0, 0xF8uLL);
  v14[19] = a2;
  LODWORD(v14[21]) = a4;
  v14[20] = a3;
  v14[24] = *(_QWORD *)(a1 + 184);
  if ( (*(_DWORD *)(v14[24] + 16LL) & 0x2000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  v10 = NtfsInitializeTopLevelIrp((__int64)v13, 0, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v15, v10);
  TxfMarshalTransactionForCreate((__int64)&v15, (__int64)v14);
  v11 = NtfsCommonCreate((__int64)&v15, (_IRP *)a1, (__int64)v14);
  if ( v11 == -1073741740 || v11 == 260 )
  {
    v8 = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 657396LL);
    v11 = -1073741740;
  }
  if ( v14[25] )
  {
    ObDereferenceObjectDeferDelete((PVOID)v14[25]);
    v14[25] = 0LL;
  }
  KeLeaveCriticalRegion();
  *(_DWORD *)(a1 + 48) = v11;
  return v8;
}
