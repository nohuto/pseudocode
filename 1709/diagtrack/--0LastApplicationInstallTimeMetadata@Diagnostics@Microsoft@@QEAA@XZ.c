/*
 * XREFs of ??0LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7EB4
 * Callers:
 *     ??$make_shared@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B5474 (--$make_shared@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7540 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
HKEY *__fastcall Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::LastApplicationInstallTimeMetadata(
        HKEY *this)
{
  HKEY v2; // rbp
  DWORD LastError; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata((Microsoft::Diagnostics::RegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::`vftable';
  this[5] = 0LL;
  *((_DWORD *)this + 2) = 17;
  v2 = this[3];
  if ( v2 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  this[3] = 0LL;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall",
         0,
         0x80000000,
         this + 3);
  if ( v4 > 0 )
    v4 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      17LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastapplicationinstalltimemetadata.cpp",
      (const char *)(unsigned int)v4);
  return this;
}
