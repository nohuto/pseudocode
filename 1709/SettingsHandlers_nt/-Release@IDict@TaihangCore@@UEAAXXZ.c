/*
 * XREFs of ?Release@IDict@TaihangCore@@UEAAXXZ @ 0x18022EFD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TaihangCore::IDict::Release(TaihangCore::IDict *this)
{
  if ( this )
    (*(void (__fastcall **)(TaihangCore::IDict *, __int64))(*(_QWORD *)this + 120LL))(this, 1LL);
}
