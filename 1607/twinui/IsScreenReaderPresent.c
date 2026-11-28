/*
 * XREFs of IsScreenReaderPresent @ 0x1803FBBCC
 * Callers:
 *     ?ShouldStartOpenOnUnlock@XamlLauncher@@AEAA_NXZ @ 0x1803FC514 (-ShouldStartOpenOnUnlock@XamlLauncher@@AEAA_NXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801901FC (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180190250 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

char IsScreenReaderPresent()
{
  char v0; // bl
  HANDLE pvParam; // [rsp+30h] [rbp-D0h] BYREF
  char *v3; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t Str[264]; // [rsp+40h] [rbp-C0h] BYREF

  LODWORD(pvParam) = 1;
  memset_0(Str, 0, 0x208uLL);
  v0 = 0;
  if ( SHRegGetStringEx(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         (const WCHAR *)L"Configuration",
         2u,
         Str,
         0x104u) < 0
    || !wcsstr(Str, L"narrator") )
  {
    LODWORD(pvParam) = 0;
    SystemParametersInfoW(0x46u, 0, &pvParam, 0);
    if ( (_DWORD)pvParam )
      return 1;
    pvParam = OpenMutexW(0x100000u, 0, L"NarratorRunning");
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      &v3,
      &pvParam);
    LODWORD(pvParam) = (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)&v3);
  }
  if ( (_DWORD)pvParam )
    return 1;
  return v0;
}
