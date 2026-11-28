/*
 * XREFs of ?EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ @ 0x18035CDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180362330 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::EnsureConsistentDisplayMode(COperationStatusTile *this)
{
  char v2; // al

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 62) + 32LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 62) + 32LL));
  if ( v2 != *((_BYTE *)this + 136) )
    COperationStatusTile::SetTileDisplayMode(this, v2);
  return 0LL;
}
