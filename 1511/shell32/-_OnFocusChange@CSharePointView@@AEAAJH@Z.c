/*
 * XREFs of ?_OnFocusChange@CSharePointView@@AEAAJH@Z @ 0x180451F30
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804508C0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSharePointView::_OnFocusChange(CSharePointView *this, int a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v3; // esi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 237);
  v3 = 0;
  if ( v2 && (**v2)(v2, &GUID_000214f1_0000_0000_c000_000000000046, &v7) >= 0 )
  {
    LOBYTE(v3) = a2 == 0;
    (*(void (__fastcall **)(__int64, CSharePointView *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, this, v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
