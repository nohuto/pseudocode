/*
 * XREFs of ?ReadLocations@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@0@Z @ 0x180162DE0
 * Callers:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x180166710 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?ReadDestination@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180162B60 (-ReadDestination@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COperationDataProvider::ReadLocations(
        COperationDataProvider *this,
        struct IShellItem **ppv,
        struct IShellItem **a3)
{
  const ITEMIDLIST *v6; // rcx
  HRESULT Destination; // esi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *ppv = 0LL;
  *a3 = 0LL;
  v6 = (const ITEMIDLIST *)*((_QWORD *)this + 10);
  if ( !v6
    || (Destination = SHCreateItemFromIDList(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv),
        Destination >= 0) )
  {
    Destination = COperationDataProvider::ReadDestination(this, a3);
    if ( Destination >= 0 )
      *((_DWORD *)this + 18) &= ~1u;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)Destination;
}
