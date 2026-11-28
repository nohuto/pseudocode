/*
 * XREFs of ?OnSELCHANGE@CBriefcaseViewCB@@AEAAJKIIPEAU_SFVM_SELCHANGE_DATA@@@Z @ 0x1802F914C
 * Callers:
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802F9340 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSelectedCount@CBriefcaseViewCB@@AEAAHXZ @ 0x1802F97EC (-_GetSelectedCount@CBriefcaseViewCB@@AEAAHXZ.c)
 */

__int64 __fastcall CBriefcaseViewCB::OnSELCHANGE(IUnknown **this, __int64 a2, int a3)
{
  int SelectedCount; // eax
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  if ( IUnknown_QueryService(
         this[5],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    SelectedCount = CBriefcaseViewCB::_GetSelectedCount((CBriefcaseViewCB *)this);
    (*(void (__fastcall **)(void *, __int64, __int64, _QWORD, bool, _QWORD))(*(_QWORD *)ppvOut + 112LL))(
      ppvOut,
      2LL,
      1025LL,
      (unsigned int)(a3 + 149),
      SelectedCount > 0,
      0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 2147500037LL;
}
