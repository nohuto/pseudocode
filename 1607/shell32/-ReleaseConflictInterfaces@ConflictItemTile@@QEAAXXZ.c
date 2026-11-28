/*
 * XREFs of ?ReleaseConflictInterfaces@ConflictItemTile@@QEAAXXZ @ 0x180347548
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180349B30 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ConflictItemTile::ReleaseConflictInterfaces(ConflictItemTile *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 26);
  if ( v2 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 27);
  if ( v3 )
  {
    *((_QWORD *)this + 27) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
