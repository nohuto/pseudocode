/*
 * XREFs of ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008459C
 * Callers:
 *     ??$make_shared@VCBuildStringMetadata@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCBuildStringMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180084518 (--$make_shared@VCBuildStringMetadata@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCBuildStrin.c)
 * Callees:
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800846D0 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::CBuildStringMetadata *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata(
        Microsoft::Diagnostics::CBuildStringMetadata *this)
{
  HANDLE EventW; // rax
  const char *v3; // r9
  unsigned __int32 v4; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CRegistryBasedMetadata::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 4) = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\RegistryBasedMetadata.h",
      v3);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 16, (__int64)EventW);
  *(_QWORD *)this = &Microsoft::Diagnostics::CBuildStringMetadata::`vftable';
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CBuildStringMetadata *)((char *)this + 56));
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_BYTE *)this + 12) = 1;
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)this + 32);
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
         0,
         0x80000000,
         (PHKEY)this + 5);
  if ( v4 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1D,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\buildstringmetadata.cpp",
      (const char *)v4,
      phkResult);
    __debugbreak();
  }
  Microsoft::Diagnostics::CBuildStringMetadata::Update(this);
  return this;
}
