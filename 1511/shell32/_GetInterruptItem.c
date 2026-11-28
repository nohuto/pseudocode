/*
 * XREFs of _GetInterruptItem @ 0x1800D7620
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetInterruptItem(LPCITEMIDLIST pidl, _QWORD *a2)
{
  HRESULT v3; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = SHBindToObject(0LL, pidl, 0LL, &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d, (void **)SecuritySet);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, a2);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)v3;
}
