/*
 * XREFs of OlmNotifyOffloadEventInterface @ 0x1C00A95D0
 * Callers:
 *     TcpNlClientIndicateOffloadEvent @ 0x1C00A9530 (TcpNlClientIndicateOffloadEvent.c)
 * Callees:
 *     OlmUploadConnections @ 0x1C00919D0 (OlmUploadConnections.c)
 *     OlmQuerySetRscCapabilities @ 0x1C009F1B4 (OlmQuerySetRscCapabilities.c)
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C00A9A84 (_OlmReferenceInterface.c)
 *     OlmSearchInterface @ 0x1C00A9B38 (OlmSearchInterface.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C00ACC90 (OlmScheduleWorkQueueRoutine.c)
 */

void __fastcall OlmNotifyOffloadEventInterface(unsigned int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // bp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  unsigned int v19; // eax
  int v20; // edi
  int v21; // edi

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v11 = OlmSearchInterface(a1, v9, v10);
  v12 = v11;
  if ( v11 )
  {
    OlmReferenceInterface(v11, 4042LL);
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 24));
    if ( a2 )
    {
      v15 = a2 - 1;
      if ( !v15 )
      {
        *(_DWORD *)(v12 + 320) |= 0x40u;
        goto LABEL_17;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( !a3 || a4 != 20 || *(_BYTE *)a3 != 0x80 || !*(_BYTE *)(a3 + 1) )
          goto LABEL_10;
        *(_OWORD *)(v12 + 284) = *(_OWORD *)a3;
        *(_DWORD *)(v12 + 300) = *(_DWORD *)(a3 + 16);
        v19 = *(_DWORD *)(v12 + 320) & 0xFFFFFD9F | 0x200;
        goto LABEL_8;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        *(_DWORD *)(v12 + 320) |= 0xC0u;
LABEL_17:
        OlmUploadConnections(v12);
        goto LABEL_10;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        v19 = *(_DWORD *)(v12 + 320) & 0xFFFFFD3F | 0x200;
LABEL_8:
        *(_DWORD *)(v12 + 320) = v19;
        goto LABEL_9;
      }
      v20 = v18 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 == 1 && a3 && a4 == 180 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 24), v8);
            OlmQuerySetRscCapabilities(v12, 0, 0, a3);
            goto LABEL_11;
          }
LABEL_10:
          KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 24), v8);
LABEL_11:
          OlmDereferenceInterface((PVOID)v12);
          return;
        }
        *(_DWORD *)(v12 + 320) &= 0xFFFFFF9F;
LABEL_9:
        OlmScheduleWorkQueueRoutine(v12, v13, v14);
        goto LABEL_10;
      }
    }
    *(_DWORD *)(v12 + 320) |= 0x60u;
    goto LABEL_17;
  }
  KeReleaseSpinLock(&InterfaceListLock, v8);
}
