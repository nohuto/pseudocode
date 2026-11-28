/*
 * XREFs of ??0BuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B742C
 * Callers:
 *     ??$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VBuildStringMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B510C (--$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VBuildStri.c)
 * Callees:
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7540 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B77A0 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
HKEY *__fastcall Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata(HKEY *this)
{
  HKEY v2; // rbp
  DWORD LastError; // ebx
  unsigned __int32 v4; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata((Microsoft::Diagnostics::RegistryBasedMetadata *)this);
  *this = (HKEY)&Microsoft::Diagnostics::BuildStringMetadata::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(this + 5), 258);
  this[17] = 0LL;
  this[18] = (HKEY)7;
  *((_WORD *)this + 60) = 0;
  *((_BYTE *)this + 12) = 1;
  v2 = this[3];
  if ( v2 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  this[3] = 0LL;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x80000000, this + 3);
  if ( v4 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)v4,
      phkResult);
    __debugbreak();
  }
  Microsoft::Diagnostics::BuildStringMetadata::Update((Microsoft::Diagnostics::BuildStringMetadata *)this);
  return this;
}
