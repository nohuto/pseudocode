/*
 * XREFs of ?SuspendDevice@LegacyInterruptSource@@UEAAJHPEAX@Z @ 0x18023C8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180059B08 (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ @ 0x180197F10 (-_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ.c)
 */

__int64 __fastcall LegacyInterruptSource::SuspendDevice(LegacyInterruptSource *this, int a2, void *a3)
{
  unsigned int v4; // edi
  void *v5; // rax
  __int64 v6; // rax

  v4 = 1;
  if ( !a3 )
  {
    LegacyInterruptSource::_ReleasePnPNotification(this);
    return v4;
  }
  if ( a2 )
  {
    v5 = (void *)*((_QWORD *)this + 13);
    if ( v5 == a3 )
    {
      *((_QWORD *)this + 14) = v5;
      (*(void (__fastcall **)(LegacyInterruptSource *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
      LegacyInterruptSource::_ResetSource(this, 0);
      LegacyInterruptSource::_ReleasePnPNotification(this);
      return 0;
    }
  }
  else if ( *((void **)this + 14) == a3 )
  {
    v6 = *(_QWORD *)this;
    *((_QWORD *)this + 14) = 0LL;
    (*(void (__fastcall **)(LegacyInterruptSource *, _QWORD))(v6 + 56))(this, 0LL);
    return 0;
  }
  return v4;
}
