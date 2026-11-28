/*
 * XREFs of ControllerResetStateEntryFunc_PrepareForReset @ 0x1C0012C10
 * Callers:
 *     ControllerResetStateEntryFunc_PrepareForReset2 @ 0x1C0012CF0 (ControllerResetStateEntryFunc_PrepareForReset2.c)
 * Callees:
 *     RootHub_StartFailingRootHubIO @ 0x1C00045E0 (RootHub_StartFailingRootHubIO.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_PrepareForReset(__int64 a1)
{
  KIRQL v2; // al
  int v3; // esi
  KIRQL v4; // al
  KSPIN_LOCK *v5; // rcx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 224),
    0LL,
    0LL);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 896));
  *(_BYTE *)(a1 + 912) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 896), v2);
  RootHub_StartFailingRootHubIO(*(_QWORD *)(a1 + 256));
  v3 = *(_DWORD *)(a1 + 904);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 908), 0xFFFFFFFF) == 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 896));
    v5 = (KSPIN_LOCK *)(a1 + 896);
    if ( *(_BYTE *)(a1 + 913) || v3 != *(_DWORD *)(a1 + 904) )
    {
      KeReleaseSpinLock(v5, v4);
    }
    else
    {
      *(_BYTE *)(a1 + 913) = 1;
      KeReleaseSpinLock(v5, v4);
      StateMachineEngine_EventAdd((_QWORD *)(a1 + 416), 0xEBE40031);
    }
  }
  return 0LL;
}
