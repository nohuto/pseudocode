/*
 * XREFs of ?IsEnterpriseSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180543FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall SystemSettings::Environment::IsEnterpriseSKU(SystemSettings::Environment *this, bool *a2)
{
  const char *v3; // r9
  char v4; // bl
  __int64 v5; // rdx
  DWORD pdwReturnedProductType[4]; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF
  unsigned __int16 v9; // [rsp+154h] [rbp-24h]
  unsigned __int16 v10; // [rsp+156h] [rbp-22h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  v4 = 0;
  if ( !GetVersionExW(&VersionInformation) )
  {
    v5 = 183LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
             v3);
  }
  if ( !GetProductInfo(
          VersionInformation.dwMajorVersion,
          VersionInformation.dwMinorVersion,
          v9,
          v10,
          pdwReturnedProductType) )
  {
    v5 = 191LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
             v3);
  }
  if ( pdwReturnedProductType[0] == 4 || pdwReturnedProductType[0] == 70 || pdwReturnedProductType[0] == 27 )
    v4 = 1;
  *(_BYTE *)this = v4;
  return 0LL;
}
