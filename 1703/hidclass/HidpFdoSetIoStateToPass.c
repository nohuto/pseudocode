/*
 * XREFs of HidpFdoSetIoStateToPass @ 0x1C0007C88
 * Callers:
 *     HIDSM_SettingIoStateToPass @ 0x1C0003B40 (HIDSM_SettingIoStateToPass.c)
 *     HIDSM_SettingIoStateToPassOnStart @ 0x1C0007C50 (HIDSM_SettingIoStateToPassOnStart.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     DequeuePowerDelayedIrp @ 0x1C0007CE0 (DequeuePowerDelayedIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HidpFdoSetIoStateToPass(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v3; // al
  __int64 result; // rax
  int v5; // ebx

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  *(_DWORD *)(a1 + 1640) = 1;
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    result = DequeuePowerDelayedIrp(a1);
    v5 = result;
    if ( !result )
      break;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(result + 120) + 80LL) + 8LL)
                                            + 8LL * **(unsigned __int8 **)(result + 184)
                                            + 112))(
      *(_QWORD *)(*(_QWORD *)(result + 120) + 80LL),
      result);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, v5);
  }
  return result;
}
