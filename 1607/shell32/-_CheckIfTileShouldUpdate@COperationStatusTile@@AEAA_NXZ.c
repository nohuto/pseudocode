/*
 * XREFs of ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x180164DFC
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180164F5C (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180165830 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall COperationStatusTile::_CheckIfTileShouldUpdate(COperationStatusTile *this)
{
  unsigned int v1; // eax
  int v2; // ecx
  _BOOL8 result; // rax

  v1 = *((_DWORD *)this + 52);
  result = 1;
  if ( v1 <= 0xD )
  {
    v2 = 10501;
    if ( _bittest(&v2, v1) )
      return 0;
  }
  return result;
}
