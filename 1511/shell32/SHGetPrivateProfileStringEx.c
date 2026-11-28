/*
 * XREFs of SHGetPrivateProfileStringEx @ 0x1804EEAB4
 * Callers:
 *     SHGetSetFolderSetting @ 0x18022366C (SHGetSetFolderSetting.c)
 *     SHGetPrivateProfileString @ 0x1804EEA10 (SHGetPrivateProfileString.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetPrivateProfileStringEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        char *pv)
{
  int v7; // ebx

  v7 = (*(__int64 (__fastcall **)(char *, __int64, __int64, __int64, int, char **))(*(_QWORD *)pv + 48LL))(
         pv,
         a1,
         a2,
         a3,
         a4,
         &pv);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW((char *)a5, (unsigned int)a6, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
