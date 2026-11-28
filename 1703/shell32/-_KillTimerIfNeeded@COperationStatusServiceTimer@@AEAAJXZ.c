/*
 * XREFs of ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x1802B01B0
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800C1638 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1802A2E9C (--1COperationStatusService@@EEAA@XZ.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x1802B26A4 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 */

signed int __fastcall COperationStatusServiceTimer::_KillTimerIfNeeded(HWND *this)
{
  signed int result; // eax

  result = 0;
  if ( !*((_BYTE *)this + 12) )
  {
    if ( KillTimer(*this, 0x64uLL) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    *((_DWORD *)this + 2) = 0;
    *((_BYTE *)this + 12) = 1;
  }
  return result;
}
