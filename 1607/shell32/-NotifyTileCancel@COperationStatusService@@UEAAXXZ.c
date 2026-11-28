/*
 * XREFs of ?NotifyTileCancel@COperationStatusService@@UEAAXXZ @ 0x180345F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileCancel(COperationStatusService *this)
{
  if ( !*((_DWORD *)this + 43) )
    *((_DWORD *)this + 43) = 1;
}
