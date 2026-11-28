/*
 * XREFs of ?UpdateTopViewCommand@@YAJPEAUIUnknown@@@Z @ 0x1802CF46C
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D02E0 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall UpdateTopViewCommand(struct IUnknown *a1)
{
  HRESULT v1; // esi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v1 >= 0 )
  {
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"SettingsChanged", 1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
