/*
 * XREFs of ?_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z @ 0x180290A40
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x180291090 (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowseForFolder::_CreateNewFolder(CBrowseForFolder *this, HWND a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  if ( v2 && (**v2)(v2, &GUID_ee06d98f_6542_4655_9a9c_705e10b7829c, &v7) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 14) = 0;
    }
    else if ( v5 != -2147023673 && v5 != -2144927744 )
    {
      ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x1925, (LPCWSTR)0x1926, 0x10u);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 1LL;
}
