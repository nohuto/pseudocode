/*
 * XREFs of ?v_ResetHandle@LegacyInterruptSource@@MEAAXXZ @ 0x18023D0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180059B08 (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall LegacyInterruptSource::v_ResetHandle(LegacyInterruptSource *this)
{
  (*(void (__fastcall **)(LegacyInterruptSource *, __int64))(*(_QWORD *)this + 56LL))(this, 5LL);
  if ( !FindNextChangeNotification(*((HANDLE *)this + 7)) )
  {
    *((_DWORD *)this + 20) = GetLastError();
    LegacyInterruptSource::_ResetSource(this, 1);
  }
}
