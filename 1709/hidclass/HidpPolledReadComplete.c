/*
 * XREFs of HidpPolledReadComplete @ 0x1C00154B0
 * Callers:
 *     HidpPolledReadComplete_TimerDriven @ 0x1C0015660 (HidpPolledReadComplete_TimerDriven.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C0007280 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0007300 (GetHidclassCollection.c)
 *     memmove @ 0x1C0008BC0 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     CheckReportPowerEvent @ 0x1C0012328 (CheckReportPowerEvent.c)
 *     GetReportIdentifier @ 0x1C001269C (GetReportIdentifier.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C0014F3C (CompleteQueuedIrpsForPolled.c)
 */

__int64 __fastcall HidpPolledReadComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 ReportIdentifier; // rax
  unsigned int v7; // r12d
  char *HidclassCollection; // r14
  __int64 CollectionDesc; // rax
  __int64 v10; // rcx
  size_t v11; // r15
  KIRQL v12; // bl
  int v13; // edx

  v4 = a2;
  v5 = *(_QWORD *)(a3 + 64) + 32LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      11,
      (__int64)&WPP_c6ed304cae7734356065a985f75d9ccd_Traceguids);
  }
  if ( !**(_BYTE **)(v5 + 104) )
  {
    *(_BYTE *)--*(_QWORD *)(v4 + 112) = 0;
    if ( *(int *)(v4 + 48) >= 0 )
      ++*(_QWORD *)(v4 + 56);
  }
  ReportIdentifier = GetReportIdentifier(v5, **(unsigned __int8 **)(v4 + 112), a3, a4);
  if ( ReportIdentifier )
  {
    v7 = *(unsigned __int8 *)(ReportIdentifier + 1);
    HidclassCollection = GetHidclassCollection(v5, *(unsigned __int8 *)(ReportIdentifier + 1));
    CollectionDesc = GetCollectionDesc(v5, v7);
    if ( HidclassCollection )
    {
      if ( CollectionDesc )
      {
        v11 = *(unsigned int *)(v4 + 56);
        if ( *(int *)(v4 + 48) >= 0 )
        {
          CheckReportPowerEvent(v10, (__int64)HidclassCollection, *(CHAR **)(v4 + 112), v11);
          if ( *((_DWORD *)HidclassCollection + 74) )
          {
            HidclassCollection[212] = 1;
          }
          else
          {
            v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)HidclassCollection + 24);
            memmove(*((void **)HidclassCollection + 25), *(const void **)(v4 + 112), v11);
            *((_DWORD *)HidclassCollection + 52) = v11;
            HidclassCollection[212] = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)HidclassCollection + 24, v12);
          }
        }
        CompleteQueuedIrpsForPolled((_QWORD *)v5, v7, *(const void **)(v4 + 112), v11, *(_DWORD *)(v4 + 48));
      }
    }
  }
  ExFreePoolWithTag(*(PVOID *)(v4 + 112), 0);
  IoFreeIrp((PIRP)v4);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      5,
      12,
      (__int64)&WPP_c6ed304cae7734356065a985f75d9ccd_Traceguids);
  }
  return 3221225494LL;
}
