/*
 * XREFs of IPropertyStore_GetCLSID @ 0x18001AE1C
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180115988 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IPropertyStore_GetCLSID(__int64 a1, __int64 a2, GUID *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_AppUserModel_ToastActivatorCLSID,
         &propvar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToGUID(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
