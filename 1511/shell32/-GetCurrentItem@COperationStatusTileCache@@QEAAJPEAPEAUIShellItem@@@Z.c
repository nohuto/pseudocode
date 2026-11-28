/*
 * XREFs of ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180220F5C
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180129228 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x180367E5C (-_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

__int64 __fastcall COperationStatusTileCache::GetCurrentItem(COperationStatusTileCache *this, struct IShellItem **a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, struct IShellItem **); // rsi

  *a2 = 0LL;
  result = COperationStatusTileCache::_InitializeIfNeeded(this, 2LL);
  if ( (int)result >= 0 )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 9);
    if ( v5 )
      result = (**v5)(*((_QWORD *)this + 9), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
    *((_DWORD *)this + 20) &= ~2u;
  }
  return result;
}
