/*
 * XREFs of SHGetTemporaryPropertyForItem @ 0x1800B8FB0
 * Callers:
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800A11AC (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x18020D920 (-Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z.c)
 *     ?_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z @ 0x1802E31C0 (-_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z.c)
 *     GetCachedItemFromShellItem @ 0x180506AA8 (GetCachedItemFromShellItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetTemporaryPropertyForItem(
        IShellItem *psi,
        const PROPERTYKEY *const propkey,
        PROPVARIANT *ppropvar)
{
  HRESULT v5; // esi
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF

  v5 = ((__int64 (__fastcall *)(IShellItem *, GUID *, __int64 *))psi->lpVtbl->QueryInterface)(
         psi,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
           v8,
           4LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *const, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(
             v7,
             propkey,
             ppropvar);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
