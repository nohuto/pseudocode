/*
 * XREFs of ??0CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DCB8
 * Callers:
 *     ??$make_shared@VCLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18003DB24 (--$make_shared@VCLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Update@CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003DC30 (-Update@CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DE94 (--0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
HKEY *__fastcall Microsoft::Diagnostics::CLastSuccessfulRefreshTimeMetadata::CLastSuccessfulRefreshTimeMetadata(
        HKEY *this)
{
  HKEY *v2; // rax
  int v3; // eax
  int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::CRegistryBasedMetadata::CRegistryBasedMetadata((Microsoft::Diagnostics::CRegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::CLastSuccessfulRefreshTimeMetadata::`vftable';
  this[5] = 0LL;
  *((_DWORD *)this + 2) = 17;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(this + 3);
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Reliability\\PBR",
         0,
         0x80000000,
         v2);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastsuccessfulrefreshtimemetadata.cpp",
      (const char *)(unsigned int)v3,
      phkResult);
    __debugbreak();
  }
  Microsoft::Diagnostics::CLastSuccessfulRefreshTimeMetadata::Update(this);
  return this;
}
