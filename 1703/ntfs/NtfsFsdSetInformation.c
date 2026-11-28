/*
 * XREFs of NtfsFsdSetInformation @ 0x1C00FB4A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C015C49C (NtfsWaitForOplockCompletionEvent.c)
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
