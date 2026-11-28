/*
 * XREFs of ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1801605A8
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180162180 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU.c)
 *     ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ @ 0x1801628E0 (-NotifyTileUserEvent@COperationStatusService@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

signed int __fastcall COperationStatusServiceTimer::Set(COperationStatusServiceTimer *this)
{
  int v1; // edx

  v1 = 0;
  if ( *((_BYTE *)this + 13) || *((_BYTE *)this + 14) )
    v1 = 1;
  return COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)this, v1);
}
