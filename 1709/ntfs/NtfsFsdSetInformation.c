/*
 * XREFs of NtfsFsdSetInformation @ 0x1C00F2DC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C0155934 (NtfsWaitForOplockCompletionEvent.c)
 */

__int64 __fastcall NtfsFsdSetInformation(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  ULONG_PTR v4; // r15
  BOOLEAN IsOperationSynchronous; // al
  int v6; // edi
  struct _KEVENT Event; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v9[88]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v10; // [rsp+B0h] [rbp+18h] BYREF
  ULONG_PTR v11; // [rsp+B8h] [rbp+20h]

  memset(v9, 0, 0x28uLL);
  v3 = 0;
  v10 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  KeEnterCriticalRegion();
  v4 = NtfsInitializeTopLevelIrp((__int64)v9, 0, 0);
  v11 = v4;
  while ( 1 )
  {
    if ( !v10 )
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (void **)&v10);
      NtfsUpdateIrpContextWithTopLevel((__int64)v10, v4);
    }
    if ( v10 )
      NtfsPreRequestProcessingExtend((__int64)v10, v3);
    v6 = (int)v10;
    v10[22] = &Event;
    v3 = NtfsCommonSetInformation(v6);
    if ( v3 != 871 )
      break;
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) &= ~1u;
    NtfsWaitForOplockCompletionEvent(a2, &Event);
  }
  KeLeaveCriticalRegion();
  return v3;
}
