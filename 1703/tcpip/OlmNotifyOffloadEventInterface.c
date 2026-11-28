/*
 * XREFs of OlmNotifyOffloadEventInterface @ 0x1C0086244
 * Callers:
 *     TcpNlClientIndicateOffloadEvent @ 0x1C0086190 (TcpNlClientIndicateOffloadEvent.c)
 * Callees:
 *     OlmQuerySetRscCapabilities @ 0x1C0083050 (OlmQuerySetRscCapabilities.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C0085E10 (OlmScheduleWorkQueueRoutine.c)
 *     _OlmDereferenceInterface @ 0x1C00863BC (_OlmDereferenceInterface.c)
 *     RhAppendHistory @ 0x1C008647C (RhAppendHistory.c)
 *     OlmSearchInterface @ 0x1C0086B50 (OlmSearchInterface.c)
 *     OlmUploadConnections @ 0x1C00B76B0 (OlmUploadConnections.c)
 */

void __fastcall OlmNotifyOffloadEventInterface(unsigned int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // r14
  __int64 v9; // rax
  int v10; // ecx
  int v11; // r9d
  __int64 v12; // rbx
  signed __int32 v13; // edx
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  unsigned int v18; // eax
  int v19; // edi
  int v20; // edi

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v12 = v9;
  if ( v9 )
  {
    v13 = _InterlockedIncrement((volatile signed __int32 *)(v9 + 320));
    if ( OlmInterfaceHistory )
      RhAppendHistory(v10, v13, 4055, v11, v9);
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 24));
    if ( a2 )
    {
      v14 = a2 - 1;
      if ( !v14 )
      {
        *(_DWORD *)(v12 + 308) |= 0x40u;
        goto LABEL_19;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        if ( !a3 || a4 != 20 || *(_BYTE *)a3 != 0x80 || !*(_BYTE *)(a3 + 1) )
          goto LABEL_12;
        *(_OWORD *)(v12 + 284) = *(_OWORD *)a3;
        *(_DWORD *)(v12 + 300) = *(_DWORD *)(a3 + 16);
        v18 = *(_DWORD *)(v12 + 308) & 0xFFFFFD9F | 0x200;
        goto LABEL_10;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        *(_DWORD *)(v12 + 308) |= 0xC0u;
LABEL_19:
        OlmUploadConnections(v12);
        goto LABEL_12;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        v18 = *(_DWORD *)(v12 + 308) & 0xFFFFFD3F | 0x200;
LABEL_10:
        *(_DWORD *)(v12 + 308) = v18;
        goto LABEL_11;
      }
      v19 = v17 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          if ( v20 == 1 && a3 && a4 == 180 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 24), v8);
            OlmQuerySetRscCapabilities(v12, 0, 0, a3);
            goto LABEL_13;
          }
LABEL_12:
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 24), v8);
LABEL_13:
          OlmDereferenceInterface((PVOID)v12);
          return;
        }
        *(_DWORD *)(v12 + 308) &= 0xFFFFFF9F;
LABEL_11:
        OlmScheduleWorkQueueRoutine(v12);
        goto LABEL_12;
      }
    }
    *(_DWORD *)(v12 + 308) |= 0x60u;
    goto LABEL_19;
  }
  KeReleaseSpinLock(&InterfaceListLock, v8);
}
