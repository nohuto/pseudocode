/*
 * XREFs of OlmUpdateTcpGlobalParameters @ 0x1C00BBA10
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x1C00BB87C (TcpUpdateGlobalParameters.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1C0082F88 (OlmTryToEnableRscOnInterface.c)
 *     _OlmReferenceInterface @ 0x1C0086380 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C00863BC (_OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C0086C90 (OlmDereferenceAfInfo.c)
 *     OlmUploadConnections @ 0x1C00B76B0 (OlmUploadConnections.c)
 *     OlmGetNextInterface @ 0x1C00BBA94 (OlmGetNextInterface.c)
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C0124A38 (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmUpdateTcpGlobalParameters(__int64 a1, int a2)
{
  __int64 v2; // rbx
  bool v5; // r15
  __int64 v6; // rdx
  __int64 NextInterface; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r9d
  KIRQL v11; // r14
  int v12; // eax
  __int64 *v13; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0LL;
  v5 = a2 == 4;
  ExAcquireFastMutex(&InterfaceListMutex);
  while ( 1 )
  {
    LOBYTE(v6) = v5;
    NextInterface = OlmGetNextInterface(v2, v6, *(unsigned __int16 *)(a1 + 24), &v13);
    v2 = NextInterface;
    if ( !NextInterface )
      break;
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(NextInterface + 24));
    if ( a2 == 2 )
    {
      if ( *(_BYTE *)(a1 + 160) )
        goto LABEL_16;
      if ( *(_DWORD *)(v2 + 72) + *(_DWORD *)(v2 + 128) )
        OlmUploadConnections(v2);
      *(_BYTE *)(a1 + 198) = 0;
    }
    if ( a2 != 4 )
    {
LABEL_16:
      *(_DWORD *)(v2 + 308) |= 0x400u;
      goto LABEL_17;
    }
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      Template_qqqqqq(
        (*(_DWORD *)(v2 + 308) >> 19) & 1,
        (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v2 + 164),
        (*(_DWORD *)(v2 + 308) & 0x40000) != 0,
        *(_DWORD *)(v2 + 220),
        (*(_DWORD *)(v2 + 308) & 0x80000) != 0,
        *(_DWORD *)(v2 + 224),
        2);
    if ( *(_BYTE *)(a1 + 196) )
      OlmDisableRscOnInterface(v2, 2LL);
    else
      OlmTryToEnableRscOnInterface(v2, v8, v9);
LABEL_17:
    v12 = *(_DWORD *)(v2 + 308);
    if ( (v12 & 0x100) == 0 )
    {
      *(_DWORD *)(v2 + 308) = v12 | 0x100;
      OlmReferenceInterface(v2, 8074, v9, v10);
      NetioInsertWorkQueue(&OlmWorkQueue, v2 + 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v11);
    OlmDereferenceAfInfo(v13);
    OlmDereferenceInterface((PVOID)v2, 8080);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
