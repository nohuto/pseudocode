/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CExtensionManager::m_defaultExtension__ @ 0x1800011B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CExtensionInfo@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ExtensionFeatureSetType@12@W4ExtensionReleaseType@12@@Z @ 0x180087814 (--0CExtensionInfo@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__Microsoft::Diagnostics::CExtensionManager::m_defaultExtension__()
{
  _BYTE Src[32]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring(Src, L"diagtrack.dll");
  Microsoft::Diagnostics::CExtensionInfo::CExtensionInfo(
    &Microsoft::Diagnostics::CExtensionManager::m_defaultExtension,
    Src,
    0LL);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::CExtensionManager::m_defaultExtension__);
}
