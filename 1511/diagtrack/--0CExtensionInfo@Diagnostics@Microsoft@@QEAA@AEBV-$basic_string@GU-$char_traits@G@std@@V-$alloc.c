/*
 * XREFs of ??0CExtensionInfo@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ExtensionFeatureSetType@12@W4ExtensionReleaseType@12@@Z @ 0x180087814
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::CExtensionManager::m_defaultExtension__ @ 0x1800011B0 (_dynamic_initializer_for__Microsoft--Diagnostics--CExtensionManager--m_defaultExtension__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::CExtensionManager::m_extensionInfo__ @ 0x180001230 (_dynamic_initializer_for__Microsoft--Diagnostics--CExtensionManager--m_extensionInfo__.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CExtensionInfo::CExtensionInfo(__int64 a1, _QWORD *a2, int a3)
{
  __int64 result; // rax

  std::wstring::wstring((_QWORD *)a1, a2);
  *(_DWORD *)(a1 + 36) = 0;
  result = a1;
  *(_DWORD *)(a1 + 32) = a3;
  return result;
}
