/*
 * XREFs of sub_18026B460 @ 0x18026B460
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x18026AFBC (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT sub_18026B460()
{
  HRESULT result; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  result = CoCreateInstance(
             &CLSID_AuthUISessionControl,
             0LL,
             1u,
             &GUID_3d941c1a_a204_4435_a8a1_d91ed05896a5,
             (LPVOID *)SecuritySet);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, 0LL);
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return result;
}
