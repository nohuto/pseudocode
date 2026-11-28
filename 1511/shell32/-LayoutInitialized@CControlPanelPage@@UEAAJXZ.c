/*
 * XREFs of ?LayoutInitialized@CControlPanelPage@@UEAAJXZ @ 0x180140510
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x180141DD0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelPage::LayoutInitialized(CControlPanelPage *this)
{
  __int64 v3; // [rsp+20h] [rbp-E0h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v5; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v7[528]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !*((_DWORD *)this + 2)
    && (*(int (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 27) + 368LL))(
         (char *)this - 216,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v3) >= 0 )
  {
    IUnknown_ProfferService(*((_QWORD *)this - 1), &IID_IShellSearchTargetServices, v3, (char *)this + 8);
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v3)(v3, &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v5 + 24LL))(v5, v7, 260LL) >= 0
        && IUnknown_QueryService(
             *((IUnknown **)this - 1),
             (const GUID *const)&SID_SNavBar,
             &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
             &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &OID_OSearchControl,
               &GUID_111f7c32_0546_4227_8b7f_c53a0b114a0f,
               &v6) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, v7, 0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
