/*
 * XREFs of ShellItemArraySupportsSyncOrShare @ 0x1804F3D4C
 * Callers:
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026FFA0 (-GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ShellItemArraySupportsSyncOrShare(__int64 *a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v6; // esi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v3 = *a1;
  LODWORD(v9) = 0;
  v6 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64, __int64 *))(v3 + 48))(a1, 1LL, 1614807040LL, &v9) >= 0
    && (v9 & 0x20000000) != 0
    && ((v9 & 0x40000000) == 0 || a2 && (v9 & 0x400000) != 0) )
  {
    v6 = 0;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(*a1 + 24))(
           a1,
           0LL,
           &BHID_AssociationArray,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           &v8) >= 0 )
    {
      LOBYTE(v6) = (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v8 + 48LL))(
                     v8,
                     17760256LL,
                     L"IncludeSync") >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v6;
}
