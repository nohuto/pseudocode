/*
 * XREFs of ?Cancel@COperationStatusTile@@UEAAJXZ @ 0x1802A39A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1802AAEAC (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::Cancel(COperationStatusTile *this)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *((_DWORD *)this + 46) != 3 )
  {
    COperationStatusTile::_CancelCore((char *)this - 24, 1LL);
    return 0LL;
  }
  return result;
}
