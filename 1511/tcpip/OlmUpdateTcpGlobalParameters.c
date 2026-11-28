/*
 * XREFs of OlmUpdateTcpGlobalParameters @ 0x1C00B9AD4
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x1C00B995C (TcpUpdateGlobalParameters.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C009DCA4 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009DCF8 (_OlmReferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C009DDD0 (OlmDereferenceAfInfo.c)
 *     OlmUploadConnections @ 0x1C009DF2C (OlmUploadConnections.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C009E924 (OlmTryToEnableRscOnInterface.c)
 *     OlmGetNextInterface @ 0x1C00B9B64 (OlmGetNextInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C011F0D0 (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmUpdateTcpGlobalParameters(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char v4; // bp
  char v5; // di
  __int64 v6; // rdx
  __int64 NextInterface; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r9d
  KIRQL v11; // r15
  int v12; // eax
  __int64 v13; // r8
  int v14; // r9d
  __int64 *v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a2 == 2 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    if ( a2 == 4 )
    {
      v5 = 1;
      goto LABEL_4;
    }
  }
  v5 = 0;
LABEL_4:
  ExAcquireFastMutex(&InterfaceListMutex);
  while ( 1 )
  {
    LOBYTE(v6) = v5;
    NextInterface = OlmGetNextInterface(v2, v6, *(unsigned __int16 *)(a1 + 24), &v15);
    v2 = NextInterface;
    if ( !NextInterface )
      break;
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(NextInterface + 24));
    if ( v4 && !*(_BYTE *)(a1 + 160) )
    {
      if ( *(_DWORD *)(v2 + 72) + *(_DWORD *)(v2 + 128) )
        OlmUploadConnections(v2);
      *(_BYTE *)(a1 + 198) = 0;
    }
    if ( v5 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        OlmDisableRscOnInterface(v2, 2LL);
      else
        OlmTryToEnableRscOnInterface(v2, v8, v9);
    }
    else
    {
      *(_DWORD *)(v2 + 320) |= 0x400u;
    }
    v12 = *(_DWORD *)(v2 + 320);
    if ( (v12 & 0x100) == 0 )
    {
      *(_DWORD *)(v2 + 320) = v12 | 0x100;
      OlmReferenceInterface(v2, 8033, v9, v10);
      NetioInsertWorkQueue(&OlmWorkQueue, v2 + 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v11);
    OlmDereferenceAfInfo(v15);
    OlmDereferenceInterface((volatile signed __int32 *)v2, 8039, v13, v14);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
