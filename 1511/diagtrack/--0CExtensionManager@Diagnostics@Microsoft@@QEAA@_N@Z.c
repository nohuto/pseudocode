/*
 * XREFs of ??0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180015AB8
 * Callers:
 *     ??$make_unique@VCExtensionManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCExtensionManager@Diagnostics@Microsoft@@U?$default_delete@VCExtensionManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087608 (--$make_unique@VCExtensionManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCExtensio.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180008824 (-_Reserve@-$vector@PEAVIExtension@Diagnostics@Microsoft@@V-$allocator@PEAVIExtension@Diagnostics.c)
 *     ?TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800099A0 (-TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015270 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CExtensionManager *__fastcall Microsoft::Diagnostics::CExtensionManager::CExtensionManager(
        Microsoft::Diagnostics::CExtensionManager *this)
{
  _QWORD *v2; // rbx
  int v3; // esi
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v11; // rsi
  _QWORD *v12; // rcx
  const WCHAR *v13; // rdx
  __int64 v14; // rdx
  int v15; // r10d
  int cData; // [rsp+28h] [rbp-49h]
  __int64 *v17; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v18[3]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v20[16]; // [rsp+78h] [rbp+7h] BYREF
  _QWORD *v21; // [rsp+88h] [rbp+17h]
  int v22; // [rsp+90h] [rbp+1Fh]
  int v23; // [rsp+94h] [rbp+23h]
  __int64 **v24; // [rsp+98h] [rbp+27h]
  int v25; // [rsp+A0h] [rbp+2Fh]
  int v26; // [rsp+A4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v18[1] = -2LL;
  v18[0] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::CExtensionManager::m_defaultExtension;
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v3 = 0;
  v4 = 0LL;
  while ( !Microsoft::Diagnostics::CExtensionManager::TryLoadModule(
             this,
             (__int64)&Microsoft::Diagnostics::CExtensionManager::m_extensionInfo + 40 * v4) )
  {
    v4 = ++v3;
    if ( v3 )
      goto LABEL_4;
  }
  *(_QWORD *)this = (char *)&Microsoft::Diagnostics::CExtensionManager::m_extensionInfo + 40 * v3;
LABEL_4:
  if ( (dword_180176FC8 & 1) == 0 )
  {
    dword_180176FC8 |= 1u;
    qword_180176FD0 = (__int64)&Microsoft::Diagnostics::CoreExtension::`vftable';
    atexit(Microsoft::Diagnostics::CExtensionManager::CExtensionManager_::_10_::_dynamic_atexit_destructor_for__CoreExtension__);
  }
  v17 = &qword_180176FD0;
  v5 = v2[1];
  if ( (unsigned __int64)&v17 < v5 && *v2 <= (unsigned __int64)&v17 )
  {
    v11 = ((__int64)&v18[-1] - *v2) >> 3;
    if ( v5 == v2[2] )
      std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(v2);
    v12 = (_QWORD *)v2[1];
    if ( v12 )
      *v12 = *(_QWORD *)(*v2 + 8 * v11);
  }
  else
  {
    if ( v5 == v2[2] )
      std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(v2);
    v6 = (_QWORD *)v2[1];
    if ( v6 )
      *v6 = &qword_180176FD0;
  }
  v2[1] += 8LL;
  v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
         L"%DiagtrackRegistryRoot%",
         (const WCHAR *)L"DiagTrackSKU",
         *(const BYTE **)this);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
      (const char *)(unsigned int)v7,
      cData);
    __debugbreak();
  }
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         L"%DiagtrackRegistryRoot%",
         L"DiagTrackFeatureSet",
         *(_DWORD *)(*(_QWORD *)this + 32LL));
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
      (const char *)(unsigned int)v8,
      cData);
    __debugbreak();
  }
  v9 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         L"%DiagtrackRegistryRoot%",
         L"DiagTrackReleaseType",
         *(_DWORD *)(*(_QWORD *)this + 36LL));
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x46,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
      (const char *)(unsigned int)v9,
      cData);
    __debugbreak();
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v13 = *(const WCHAR **)this;
    if ( *(_QWORD *)(*(_QWORD *)this + 24LL) >= 8uLL )
      v13 = *(const WCHAR **)v13;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v13);
    v14 = *(_QWORD *)this;
    LODWORD(v18[0]) = *(_DWORD *)(*(_QWORD *)this + 32LL);
    v21 = v18;
    v22 = v15;
    v23 = 0;
    LODWORD(v17) = *(_DWORD *)(v14 + 36);
    v24 = &v17;
    v25 = v15;
    v26 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129369, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return this;
}
