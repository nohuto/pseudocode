/*
 * XREFs of DequeueFdoExt @ 0x1C000F804
 * Callers:
 *     HidpAddDevice @ 0x1C00202F0 (HidpAddDevice.c)
 *     HidpCleanUpFdo @ 0x1C0027A00 (HidpCleanUpFdo.c)
 * Callees:
 *     <none>
 */

void __fastcall DequeueFdoExt(__int64 a1)
{
  KIRQL v2; // al
  unsigned __int64 ProcessorHistory; // rdx
  KIRQL v4; // cl
  __int64 v5; // rax

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  ProcessorHistory = WPP_MAIN_CB.Dpc.ProcessorHistory;
  v4 = v2;
  if ( a1 == WPP_MAIN_CB.Dpc.ProcessorHistory )
  {
    WPP_MAIN_CB.Dpc.ProcessorHistory = *(_QWORD *)(a1 + 424);
  }
  else if ( WPP_MAIN_CB.Dpc.ProcessorHistory )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(ProcessorHistory + 424);
      if ( v5 == a1 )
        break;
      ProcessorHistory = *(_QWORD *)(ProcessorHistory + 424);
      if ( !v5 )
        goto LABEL_8;
    }
    *(_QWORD *)(ProcessorHistory + 424) = *(_QWORD *)(a1 + 424);
  }
LABEL_8:
  *(_QWORD *)(a1 + 424) = 0LL;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v4);
}
