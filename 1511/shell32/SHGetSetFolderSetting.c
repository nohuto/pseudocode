/*
 * XREFs of SHGetSetFolderSetting @ 0x18022366C
 * Callers:
 *     SHGetSetCLSID @ 0x1802232F0 (SHGetSetCLSID.c)
 *     SHGetSetFlags @ 0x1802233F8 (SHGetSetFlags.c)
 *     SHGetSetFolderCustomSettings @ 0x180223500 (SHGetSetFolderCustomSettings.c)
 *     SHGetSetFolderSettingPath @ 0x1802237C8 (SHGetSetFolderSettingPath.c)
 *     SHGetSetIconFileIndex @ 0x1802238F4 (SHGetSetIconFileIndex.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetPrivateProfileStringEx @ 0x1804EEAB4 (SHGetPrivateProfileStringEx.c)
 */

__int64 __fastcall SHGetSetFolderSetting(
        LPVOID pv,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned __int64 a7)
{
  unsigned int v10; // r12d
  unsigned __int64 v12; // [rsp+28h] [rbp-260h]
  BOOL v13[132]; // [rsp+40h] [rbp-248h] BYREF

  v10 = 0;
  if ( a2 == 1 )
  {
    if ( !a6 )
      return v10;
    LODWORD(v12) = a7;
    v10 = SHGetPrivateProfileStringEx((int)L".ShellClassInfo", a4, 0, a5, a6, v12, pv);
  }
  if ( a2 == 2 )
    (*(void (__fastcall **)(LPVOID, const char *, __int64, _QWORD, unsigned __int16 *))(*(_QWORD *)pv + 80LL))(
      pv,
      L".ShellClassInfo",
      a4,
      a5,
      a6);
  if ( a2 == 3 )
  {
    LODWORD(v12) = 260;
    LOWORD(v13[0]) = 0;
    SHGetPrivateProfileStringEx((int)L".ShellClassInfo", a4, (int)&pvParam, a5, (unsigned __int16 *)v13, v12, pv);
    if ( !LOWORD(v13[0]) )
      (*(void (__fastcall **)(LPVOID, const char *, __int64, _QWORD, unsigned __int16 *))(*(_QWORD *)pv + 80LL))(
        pv,
        L".ShellClassInfo",
        a4,
        a5,
        a6);
  }
  return v10;
}
