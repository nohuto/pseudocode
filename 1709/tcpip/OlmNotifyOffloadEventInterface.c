/*
 * XREFs of OlmNotifyOffloadEventInterface @ 0x1C000B90C
 * Callers:
 *     TcpNlClientIndicateOffloadEvent @ 0x1C000B7B0 (TcpNlClientIndicateOffloadEvent.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C000B560 (OlmScheduleWorkQueueRoutine.c)
 *     RhAppendHistory @ 0x1C000BA9C (RhAppendHistory.c)
 *     OlmQuerySetRscCapabilities @ 0x1C000F040 (OlmQuerySetRscCapabilities.c)
 *     OlmUploadConnections @ 0x1C009CDB4 (OlmUploadConnections.c)
 */

void __fastcall OlmNotifyOffloadEventInterface(int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // al
  int v9; // ecx
  int v10; // r9d
  PVOID *v11; // rbx
  KIRQL v12; // r14
  signed __int32 v13; // edx
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // r9d
  signed __int32 v21; // edi
  int v22; // edi
  int v23; // edi

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v11 = (PVOID *)InterfaceList;
  v12 = v8;
  while ( v11 != &InterfaceList )
  {
    if ( *((_DWORD *)v11 + 41) == a1 )
      goto LABEL_6;
    v11 = (PVOID *)*v11;
  }
  v11 = 0LL;
LABEL_6:
  if ( !v11 )
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
    return;
  }
  v13 = _InterlockedIncrement((volatile signed __int32 *)v11 + 80);
  if ( OlmInterfaceHistory )
    RhAppendHistory(v9, v13, 4070, v10, (__int64)v11);
  KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 3);
  if ( !a2 )
    goto LABEL_29;
  v14 = a2 - 1;
  if ( !v14 )
  {
    *((_DWORD *)v11 + 77) |= 0x40u;
    goto LABEL_28;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( !a3 || a4 != 20 || *(_BYTE *)a3 != 0x80 || !*(_BYTE *)(a3 + 1) )
      goto LABEL_17;
    *(_OWORD *)((char *)v11 + 284) = *(_OWORD *)a3;
    *((_DWORD *)v11 + 75) = *(_DWORD *)(a3 + 16);
    v18 = *((_DWORD *)v11 + 77) & 0xFFFFFD9F | 0x200;
    goto LABEL_15;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    *((_DWORD *)v11 + 77) |= 0xC0u;
LABEL_28:
    OlmUploadConnections(v11);
    goto LABEL_17;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v18 = *((_DWORD *)v11 + 77) & 0xFFFFFD3F | 0x200;
LABEL_15:
    *((_DWORD *)v11 + 77) = v18;
LABEL_16:
    OlmScheduleWorkQueueRoutine((__int64)v11);
    goto LABEL_17;
  }
  v22 = v17 - 1;
  if ( !v22 )
  {
LABEL_29:
    *((_DWORD *)v11 + 77) |= 0x60u;
    goto LABEL_28;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    *((_DWORD *)v11 + 77) &= 0xFFFFFF9F;
    goto LABEL_16;
  }
  if ( v23 == 1 && a3 && a4 == 188 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v11 + 3, v12);
    OlmQuerySetRscCapabilities(v11, 0LL, 0LL, a3);
    goto LABEL_18;
  }
LABEL_17:
  KeReleaseSpinLock((PKSPIN_LOCK)v11 + 3, v12);
LABEL_18:
  if ( !*((_DWORD *)v11 + 80) )
    KeBugCheck(0x1Cu);
  v21 = _InterlockedDecrement((volatile signed __int32 *)v11 + 80);
  if ( OlmInterfaceHistory )
    RhAppendHistory(v19, v21, 4167, v20, (__int64)v11);
  if ( !v21 )
    ExFreePoolWithTag(v11, 0);
}
