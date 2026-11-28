/*
 * XREFs of ?ReadCurrentItem@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180162D70
 * Callers:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x180166710 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 */

__int64 __fastcall COperationDataProvider::ReadCurrentItem(COperationDataProvider *this, struct IShellItem **a2)
{
  const ITEMIDLIST *v4; // rcx
  HRESULT v5; // esi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = 0LL;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 12);
  if ( v4 )
    v5 = SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  else
    v5 = -2147467259;
  if ( v5 >= 0 )
    *((_DWORD *)this + 18) &= ~2u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)v5;
}
