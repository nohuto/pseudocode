/*
 * XREFs of ?Release@LegacyInterruptSource@@UEAAKXZ @ 0x1802EB2B0
 * Callers:
 *     ?Release@LegacyInterruptSource@@W7EAAKXZ @ 0x1801B5450 (-Release@LegacyInterruptSource@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::Release(LegacyInterruptSource *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
    (*(void (__fastcall **)(LegacyInterruptSource *, __int64))(*(_QWORD *)this + 96LL))(this, 1LL);
  return v1;
}
