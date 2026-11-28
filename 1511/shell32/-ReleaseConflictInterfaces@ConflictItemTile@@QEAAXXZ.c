/*
 * XREFs of ?ReleaseConflictInterfaces@ConflictItemTile@@QEAAXXZ @ 0x180361E30
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180366CC8 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ConflictItemTile::ReleaseConflictInterfaces(ConflictItemTile *this)
{
  __int64 v1; // rsi
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 26);
  if ( v1 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v3 = *((_QWORD *)this + 27);
  if ( v3 )
  {
    *((_QWORD *)this + 27) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
