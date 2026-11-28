/*
 * XREFs of ?Release@CContextMenuOnHMENU@@UEAAKXZ @ 0x18015F210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnHMENU::Release(CContextMenuOnHMENU *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CContextMenuOnHMENU *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
  return v1;
}
