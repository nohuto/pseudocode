/*
 * XREFs of ?v_ResetHandle@LegacyInterruptSource@@MEAAXXZ @ 0x1802EC760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1802EC24C (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 */

void __fastcall LegacyInterruptSource::v_ResetHandle(LegacyInterruptSource *this)
{
  (*(void (__fastcall **)(LegacyInterruptSource *, __int64))(*(_QWORD *)this + 56LL))(this, 5LL);
  if ( !FindNextChangeNotification(*((HANDLE *)this + 7)) )
  {
    *((_DWORD *)this + 20) = GetLastError();
    LegacyInterruptSource::_ResetSource((__int64)this, 1u);
  }
}
