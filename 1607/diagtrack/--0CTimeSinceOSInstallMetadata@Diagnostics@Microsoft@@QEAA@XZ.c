/*
 * XREFs of ??0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003ECF4
 * Callers:
 *     ??$make_shared@VCTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18003EAF0 (--$make_shared@VCTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VC.c)
 * Callees:
 *     ?Update@CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003EC90 (-Update@CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::CTimeSinceOSInstallMetadata(
        Microsoft::Diagnostics::CTimeSinceOSInstallMetadata *this)
{
  int ValueW; // eax
  int v4; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v6; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+70h] [rbp+18h] BYREF

  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 2) = 17;
  v6 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"InstallDate",
             0x18u,
             0LL,
             &v7,
             &v6);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x27,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\timesinceosinstallmetadata.cpp",
      (const char *)(unsigned int)ValueW,
      v4);
    __debugbreak();
  }
  *((_QWORD *)this + 3) = 10000000 * (v7 + 0x2B6109100LL);
  Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::Update(this);
  return this;
}
