/*
 * XREFs of ?IsNoOpenWith@@YAHPEBG@Z @ 0x1802292C4
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x18045AF4C (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsNoOpenWith(const unsigned __int16 *a1)
{
  unsigned int v1; // esi
  BOOL v3[2]; // [rsp+30h] [rbp-28h] BYREF
  void *v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (int)SHSimpleItemFromAttributes(a1, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v4 + 24LL))(
           v4,
           0LL,
           &BHID_AssociationArray,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           v3) >= 0 )
    {
      LOBYTE(v1) = (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(**(_QWORD **)v3 + 48LL))(
                     *(_QWORD *)v3,
                     17760256LL,
                     L"NoOpenWith") >= 0;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 16LL))(*(_QWORD *)v3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
