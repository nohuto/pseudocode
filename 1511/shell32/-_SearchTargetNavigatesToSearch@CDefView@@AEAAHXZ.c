/*
 * XREFs of ?_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ @ 0x1802BB600
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802B855C (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_SearchTargetNavigatesToSearch(CDefView *this)
{
  unsigned int v1; // esi
  IUnknown *v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  v3 = (IUnknown *)*((_QWORD *)this + 18);
  if ( !v3 )
    v3 = (IUnknown *)*((_QWORD *)this + 69);
  if ( IUnknown_QueryService(v3, &IID_IShellSearchTargetServices, &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &ppvOut) >= 0 )
  {
    v1 = 1;
    if ( (*(int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 1LL, v5) < 0
      || (v5[0] & 1) == 0 )
    {
      v1 = 0;
    }
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v1;
}
