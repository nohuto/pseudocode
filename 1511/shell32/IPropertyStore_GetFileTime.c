/*
 * XREFs of IPropertyStore_GetFileTime @ 0x1804FC288
 * Callers:
 *     ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x1805A2768 (-ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IPropertyStore_GetFileTime(__int64 a1, __int64 a2, PSTIME_FLAGS a3, FILETIME *a4)
{
  HRESULT v6; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_Launcher_ViewID_Timestamp,
         &propvar);
  if ( v6 >= 0 )
  {
    v6 = PropVariantToFileTime(&propvar, a3, a4);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v6;
}
