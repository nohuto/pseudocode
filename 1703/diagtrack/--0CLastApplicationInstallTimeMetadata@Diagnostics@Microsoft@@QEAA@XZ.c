/*
 * XREFs of ??0CLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067C8C
 * Callers:
 *     ??$make_shared@VCLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180067AE8 (--$make_shared@VCLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$share.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068048 (--0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
HKEY *__fastcall Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata::CLastApplicationInstallTimeMetadata(
        HKEY *this)
{
  int v2; // eax
  int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::CRegistryBasedMetadata::CRegistryBasedMetadata((Microsoft::Diagnostics::CRegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata::`vftable';
  this[5] = 0LL;
  *((_DWORD *)this + 2) = 17;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    this + 3,
    0LL);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall",
         0,
         0x80000000,
         this + 3);
  if ( v2 > 0 )
    v2 = (unsigned __int16)v2 | 0x80070000;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastapplicationinstalltimemetadata.cpp",
      (const char *)(unsigned int)v2,
      phkResult);
    __debugbreak();
  }
  return this;
}
