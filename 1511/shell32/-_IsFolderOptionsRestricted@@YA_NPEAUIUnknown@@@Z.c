/*
 * XREFs of ?_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z @ 0x180274A34
 * Callers:
 *     ?GetState@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026FAC0 (-GetState@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CViewOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180271340 (-Invoke@CViewOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall _IsFolderOptionsRestricted(IUnknown *punk)
{
  bool v2; // si
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( !SHRestricted(REST_NOFOLDEROPTIONS)
    && IUnknown_QueryService(punk, &IID_IShellBrowser, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
  {
    v5 = 6LL;
    if ( (*(int (__fastcall **)(void *, const GUID *, __int64, __int64 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &CGID_Explorer,
           1LL,
           &v5,
           0LL) >= 0 )
      v2 = (v5 & 0x200000000LL) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
