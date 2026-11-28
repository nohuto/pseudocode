/*
 * XREFs of SHWritePrivateProfileString @ 0x1804EEB5C
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18026B8D8 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 * Callees:
 *     SHGetCachedPrivateProfile @ 0x1800B3DD4 (SHGetCachedPrivateProfile.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 SHWritePrivateProfileString(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v3; // esi
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v7; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  v7 = va_arg(va1, _QWORD);
  v3 = SHGetCachedPrivateProfile(v7, 0x100000u, (__int64 *)va);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const char *, const wchar_t *, __int64, const char *))(*(_QWORD *)v5 + 80LL))(
           v5,
           L".ShellClassInfo",
           L"DefaultDropEffect",
           0x100000LL,
           L"4");
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
