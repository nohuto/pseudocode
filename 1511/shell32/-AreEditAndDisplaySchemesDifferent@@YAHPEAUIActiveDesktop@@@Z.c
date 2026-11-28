/*
 * XREFs of ?AreEditAndDisplaySchemesDifferent@@YAHPEAUIActiveDesktop@@@Z @ 0x1804BF158
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804CBD70 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall AreEditAndDisplaySchemesDifferent(struct IActiveDesktop *a1)
{
  BOOL v1; // esi
  __int64 v3; // [rsp+28h] [rbp-E0h] BYREF
  int v4; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR psz2[264]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR psz1[264]; // [rsp+248h] [rbp+140h] BYREF

  v1 = 0;
  if ( (**(int (__fastcall ***)(struct IActiveDesktop *, GUID *, __int64 *))g_pActiveDeskAdv)(
         g_pActiveDeskAdv,
         &GUID_52502ee0_ec80_11d0_89ab_00c04fc2972d,
         &v3) >= 0 )
  {
    v4 = 260;
    if ( (*(int (__fastcall **)(__int64, WCHAR *, int *, __int64))(*(_QWORD *)v3 + 48LL))(v3, psz2, &v4, 10LL) >= 0 )
    {
      v4 = 260;
      if ( (*(int (__fastcall **)(__int64, WCHAR *, int *, __int64))(*(_QWORD *)v3 + 48LL))(v3, psz1, &v4, 9LL) >= 0 )
        v1 = StrCmpW(psz1, psz2) != 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
