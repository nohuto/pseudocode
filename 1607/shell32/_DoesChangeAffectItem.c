/*
 * XREFs of _DoesChangeAffectItem @ 0x18055B71C
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180026100 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 */

bool __fastcall DoesChangeAffectItem(LPCITEMIDLIST pidl2, LPCITEMIDLIST pidl1, char a3)
{
  char v3; // bl

  v3 = 0;
  if ( (a3 & 1) != 0 && ILIsParent(pidl2, pidl1, 0) )
    return 1;
  if ( (a3 & 2) != 0 )
    return ILIsParent(pidl1, pidl2, 0);
  return v3;
}
