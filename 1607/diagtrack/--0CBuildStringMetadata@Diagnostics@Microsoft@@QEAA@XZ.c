/*
 * XREFs of ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E11C
 * Callers:
 *     ??$make_shared@VCBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCBuildStringMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18003DE10 (--$make_shared@VCBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCBuildSt.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DE94 (--0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003E050 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
HKEY *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata(HKEY *this)
{
  _QWORD *v2; // rax
  HKEY *v3; // rax
  unsigned __int32 v4; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::CRegistryBasedMetadata::CRegistryBasedMetadata((Microsoft::Diagnostics::CRegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::CBuildStringMetadata::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 5));
  v2 = this + 15;
  this[18] = (HKEY)7;
  this[17] = 0LL;
  if ( (unsigned __int64)this[18] >= 8 )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
  *((_BYTE *)this + 12) = 1;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(this + 3);
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x80000000, v3);
  if ( v4 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)v4,
      phkResult);
    JUMPOUT(0x180073B66LL);
  }
  Microsoft::Diagnostics::CBuildStringMetadata::Update((Microsoft::Diagnostics::CBuildStringMetadata *)this);
  return this;
}
