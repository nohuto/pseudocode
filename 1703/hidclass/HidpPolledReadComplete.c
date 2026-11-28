/*
 * XREFs of HidpPolledReadComplete @ 0x1C0014F40
 * Callers:
 *     HidpPolledReadComplete_TimerDriven @ 0x1C00150F0 (HidpPolledReadComplete_TimerDriven.c)
 * Callees:
 *     GetCollectionDesc @ 0x1C0006FE0 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0007050 (GetHidclassCollection.c)
 *     memmove @ 0x1C0008B40 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     CheckReportPowerEvent @ 0x1C0012348 (CheckReportPowerEvent.c)
 *     GetReportIdentifier @ 0x1C00126BC (GetReportIdentifier.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C00149D0 (CompleteQueuedIrpsForPolled.c)
 */

__int64 __fastcall HidpPolledReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 ReportIdentifier; // rax
  unsigned int v6; // r12d
  char *HidclassCollection; // r14
  __int64 CollectionDesc; // rax
  __int64 v9; // rcx
  size_t v10; // r15
  KIRQL v11; // bl
  int v12; // edx

  v3 = a2;
  v4 = *(_QWORD *)(a3 + 64) + 32LL;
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
  if ( !**(_BYTE **)(v4 + 104) )
  {
    *(_BYTE *)--*(_QWORD *)(v3 + 112) = 0;
    if ( *(int *)(v3 + 48) >= 0 )
      ++*(_QWORD *)(v3 + 56);
  }
  ReportIdentifier = GetReportIdentifier(v4, **(unsigned __int8 **)(v3 + 112), a3);
  if ( ReportIdentifier )
  {
    v6 = *(unsigned __int8 *)(ReportIdentifier + 1);
    HidclassCollection = GetHidclassCollection(v4, v6);
    CollectionDesc = GetCollectionDesc(v4, v6);
    if ( HidclassCollection )
    {
      if ( CollectionDesc )
      {
        v10 = *(unsigned int *)(v3 + 56);
        if ( *(int *)(v3 + 48) >= 0 )
        {
          CheckReportPowerEvent(v9, (__int64)HidclassCollection, *(CHAR **)(v3 + 112), v10);
          if ( *((_DWORD *)HidclassCollection + 74) )
          {
            HidclassCollection[212] = 1;
          }
          else
          {
            v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)HidclassCollection + 24);
            memmove(*((void **)HidclassCollection + 25), *(const void **)(v3 + 112), v10);
            *((_DWORD *)HidclassCollection + 52) = v10;
            HidclassCollection[212] = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)HidclassCollection + 24, v11);
          }
        }
        CompleteQueuedIrpsForPolled((_QWORD *)v4, v6, *(const void **)(v3 + 112), v10, *(_DWORD *)(v3 + 48));
      }
    }
  }
  ExFreePoolWithTag(*(PVOID *)(v3 + 112), 0);
  IoFreeIrp((PIRP)v3);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      5,
      12,
      (__int64)&WPP_c6ed304cae7734356065a985f75d9ccd_Traceguids);
  }
  return 3221225494LL;
}
