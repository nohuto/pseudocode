/*
 * XREFs of ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x18002B3D8
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x18002B490 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExecuteAppIDAndActivationContext::_GetGUIDProperty(
        CExecuteAppIDAndActivationContext *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        struct _GUID *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  propvar.vt = 0;
  *a4 = GUID_NULL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, PROPVARIANT *))a2->lpVtbl->GetProperty)(
         a2,
         &PKEY_Setting_HostID,
         &propvar);
  if ( v5 >= 0 )
  {
    *a4 = GUID_NULL;
    if ( propvar.vt )
      v5 = PropVariantToGUID(&propvar, a4);
    else
      v5 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
