/*
 * XREFs of ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067EC8
 * Callers:
 *     ??$make_shared@VCBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCBuildStringMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180067D18 (--$make_shared@VCBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCBuildSt.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180067F80 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068048 (--0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
HKEY *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata(HKEY *this)
{
  unsigned __int32 v2; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::CRegistryBasedMetadata::CRegistryBasedMetadata((Microsoft::Diagnostics::CRegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::CBuildStringMetadata::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(this + 5), 258);
  this[17] = 0LL;
  this[18] = (HKEY)7;
  *((_WORD *)this + 60) = 0;
  *((_BYTE *)this + 12) = 1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    this + 3,
    0LL);
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x80000000, this + 3);
  if ( v2 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)v2,
      phkResult);
    JUMPOUT(0x1800C0B10LL);
  }
  Microsoft::Diagnostics::CBuildStringMetadata::Update((Microsoft::Diagnostics::CBuildStringMetadata *)this);
  return this;
}
