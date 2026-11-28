/*
 * XREFs of ?_IsHostedInFrame@CDefView@@AEAAHXZ @ 0x1802B89B4
 * Callers:
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1802AE700 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_IsHostedInFrame(IUnknown **this)
{
  unsigned int v1; // esi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(this[69], &IID_IShellBrowser, &GUID_d3b1caf5_ec4f_4b2e_bcb0_60d715c93cb2, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v4) >= 0 )
    {
      v1 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
