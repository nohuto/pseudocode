/*
 * XREFs of ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x180368B28
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800C40A0 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18035B304 (--1COperationStatusService@@EEAA@XZ.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x18036B108 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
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
