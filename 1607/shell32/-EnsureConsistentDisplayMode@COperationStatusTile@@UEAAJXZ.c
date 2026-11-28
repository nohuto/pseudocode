/*
 * XREFs of ?EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ @ 0x1803453A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180164920 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusTile::EnsureConsistentDisplayMode(COperationStatusTile *this)
{
  char v2; // al
  __int64 v3; // rdx
  __int64 v4; // r8

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 62) + 32LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 62) + 32LL));
  if ( v2 != *((_BYTE *)this + 136) )
  {
    LOBYTE(v3) = v2;
    COperationStatusTile::SetTileDisplayMode(this, v3, v4);
  }
  return 0LL;
}
