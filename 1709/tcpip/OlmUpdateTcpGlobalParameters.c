/*
 * XREFs of OlmUpdateTcpGlobalParameters @ 0x1C00A9FBC
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x1C00A9E28 (TcpUpdateGlobalParameters.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C000B864 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C000BD1C (OlmDereferenceAfInfo.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C000F3D4 (OlmTryToEnableRscOnInterface.c)
 *     OlmUploadConnections @ 0x1C009CDB4 (OlmUploadConnections.c)
 *     OlmGetNextInterface @ 0x1C00AA04C (OlmGetNextInterface.c)
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C012B978 (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmUpdateTcpGlobalParameters(__int64 a1, int a2)
{
  __int64 v2; // rbx
  bool v5; // r15
  __int64 v6; // rdx
  __int64 NextInterface; // rax
  __int16 v8; // ax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  KIRQL v12; // r14
  int v13; // eax
  _QWORD *v14; // [rsp+80h] [rbp+8h] BYREF

  v2 = 0LL;
  v5 = a2 == 4;
  if ( a2 == 4 )
  {
    v8 = *(_WORD *)(a1 + 24);
    if ( v8 == 2 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 2u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 2u);
    }
    else if ( v8 == 23 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 3u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 3u);
    }
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  while ( 1 )
  {
    LOBYTE(v6) = v5;
    NextInterface = OlmGetNextInterface(v2, v6, *(unsigned __int16 *)(a1 + 24), &v14);
    v2 = NextInterface;
    if ( !NextInterface )
      break;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(NextInterface + 24));
    if ( a2 == 2 )
    {
      if ( *(_BYTE *)(a1 + 160) )
        goto LABEL_25;
      if ( *(_DWORD *)(v2 + 72) + *(_DWORD *)(v2 + 128) )
        OlmUploadConnections(v2);
      *(_BYTE *)(a1 + 198) = 0;
    }
    if ( a2 != 4 )
    {
LABEL_25:
      *(_DWORD *)(v2 + 308) |= 0x400u;
      goto LABEL_26;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      McTemplateK0qqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v2 + 164),
        (*(_DWORD *)(v2 + 308) & 0x40000) != 0,
        *(_DWORD *)(v2 + 220),
        (*(_DWORD *)(v2 + 308) & 0x80000) != 0,
        *(_DWORD *)(v2 + 224),
        2);
    if ( *(_BYTE *)(a1 + 196) )
      OlmDisableRscOnInterface(v2, 2LL, v10, v11);
    else
      OlmTryToEnableRscOnInterface(v2, v9, v10);
LABEL_26:
    v13 = *(_DWORD *)(v2 + 308);
    if ( (v13 & 0x100) == 0 )
    {
      *(_DWORD *)(v2 + 308) = v13 | 0x100;
      OlmReferenceInterface(v2, 8122);
      NetioInsertWorkQueue(&OlmWorkQueue, v2 + 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v12);
    OlmDereferenceAfInfo(v14);
    OlmDereferenceInterface((PVOID)v2, 8128);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
