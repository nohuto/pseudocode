/*
 * XREFs of ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1802EC24C
 * Callers:
 *     ??1LegacyInterruptSource@@MEAA@XZ @ 0x1802E99E0 (--1LegacyInterruptSource@@MEAA@XZ.c)
 *     ?Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1802EB5D0 (-Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SuspendDevice@LegacyInterruptSource@@UEAAJHPEAX@Z @ 0x1802EB860 (-SuspendDevice@LegacyInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1802EC640 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?v_ResetHandle@LegacyInterruptSource@@MEAAXXZ @ 0x1802EC760 (-v_ResetHandle@LegacyInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::_ResetSource(__int64 a1, unsigned int a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 4LL);
  return LegacyInterruptSource::_SetAttempt(a1, a2);
}
