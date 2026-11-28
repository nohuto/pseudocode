/*
 * XREFs of IPropertyStore_GetBytes @ 0x1804FC210
 * Callers:
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18043C0E8 (-_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     IShellItem_GetFindData @ 0x180506C28 (IShellItem_GetFindData.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IPropertyStore_GetBytes(__int64 a1, __int64 a2, void *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_FindData,
         &propvar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToBuffer(&propvar, a3, 0x250u);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
