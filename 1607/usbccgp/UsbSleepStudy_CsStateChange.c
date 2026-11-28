/*
 * XREFs of UsbSleepStudy_CsStateChange @ 0x1C0014A9C
 * Callers:
 *     UsbSleepStudy_WnfPdcCallback @ 0x1C00155B0 (UsbSleepStudy_WnfPdcCallback.c)
 * Callees:
 *     UsbSleepStudy_EventWriteSleepStudyBlocker @ 0x1C0014DB0 (UsbSleepStudy_EventWriteSleepStudyBlocker.c)
 */

ULONG __fastcall UsbSleepStudy_CsStateChange(const void *a1, unsigned __int8 a2, char a3)
{
  int v4; // esi
  __int64 *v6; // rdi
  KIRQL v7; // bp
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rbx

  v4 = a2;
  v6 = &gDevicesListHead;
  DbgPrint("UsbSleepStudy_CsStateChange: Enter\r\n");
  DbgPrint("UsbSleepStudy_CsStateChange: Context %#p\r\n", a1);
  DbgPrint("UsbSleepStudy_CsStateChange: PdcCsEntry %#010x\r\n", v4);
  v7 = KeAcquireSpinLockRaiseToDpc(&gDevicesListSpinLock);
  if ( gIsInConnectedStandby == (_BYTE)v4 )
  {
    DbgPrint("UsbSleepStudy_CsStateChange: No change in CS state\r\n");
  }
  else
  {
    gIsInConnectedStandby = v4;
    if ( &gDevicesListHead != (__int64 *)gDevicesListHead )
    {
      do
      {
        v6 = (__int64 *)*v6;
        if ( (_BYTE)v4 )
        {
          v6[4] = 0LL;
          *((_BYTE *)v6 + 16) = a3;
          v8 = MEMORY[0xFFFFF78000000008];
          v6[3] = MEMORY[0xFFFFF78000000008];
          DbgPrint("UsbSleepStudy_CsStateChange: Context %#p BlockerStartTime %llu\r\n", v6, v8);
          DbgPrint("UsbSleepStudy_CsStateChange: Context %#p BlockerTotalTime %llu\r\n", v6, v6[4]);
        }
        else
        {
          if ( gIsIdleResiliencyEngaged && *((_BYTE *)v6 + 17) )
          {
            v9 = MEMORY[0xFFFFF78000000008];
            v10 = v6[3];
            v11 = MEMORY[0xFFFFF78000000008] - v10;
            v6[4] += MEMORY[0xFFFFF78000000008] - v10;
            DbgPrint("UsbSleepStudy_CsStateChange: Context %#p currentTime %llu BlockerStartTime %llu\r\n", v6, v9, v10);
            DbgPrint(
              "UsbSleepStudy_CsStateChange: Context %#p timeSinceLastStateChange %llu BlockerTotalTime %llu\r\n",
              v6,
              v11,
              v6[4]);
          }
          v12 = v6[4];
          DbgPrint("UsbSleepStudy_CsStateChange: Context %#p blockerTotalTime %llu\r\n", v6, v12);
          if ( v12 )
            UsbSleepStudy_EventWriteSleepStudyBlocker(v6, v12);
        }
      }
      while ( &gDevicesListHead != (__int64 *)*v6 );
    }
  }
  KeReleaseSpinLock(&gDevicesListSpinLock, v7);
  return DbgPrint("UsbSleepStudy_CsStateChange: Exit\r\n");
}
