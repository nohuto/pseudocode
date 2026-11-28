/*
 * XREFs of HidpFdoSetIoStateToPass @ 0x1C0005F94
 * Callers:
 *     HIDSM_SettingIoStateToPass @ 0x1C00055F0 (HIDSM_SettingIoStateToPass.c)
 *     HIDSM_SettingIoStateToPassOnStart @ 0x1C0005F60 (HIDSM_SettingIoStateToPassOnStart.c)
 * Callees:
 *     DequeuePowerDelayedIrp @ 0x1C0005FE8 (DequeuePowerDelayedIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0014050 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HidpFdoSetIoStateToPass(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v3; // al
  __int64 result; // rax

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  *(_DWORD *)(a1 + 1624) = 1;
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    result = DequeuePowerDelayedIrp(a1);
    if ( !result )
      break;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(result + 120) + 80LL) + 8LL)
                                            + 8LL * **(unsigned __int8 **)(result + 184)
                                            + 112))(
      *(_QWORD *)(*(_QWORD *)(result + 120) + 80LL),
      result);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8LL);
  }
  return result;
}
