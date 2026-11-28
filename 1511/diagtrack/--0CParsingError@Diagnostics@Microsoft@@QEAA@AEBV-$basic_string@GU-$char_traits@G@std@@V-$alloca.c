/*
 * XREFs of ??0CParsingError@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SITE_CODE@@AEBU?$pair@KK@4@@Z @ 0x1801068D4
 * Callers:
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CParsingError::CParsingError(__int64 a1, _QWORD *a2, int a3, _QWORD *a4)
{
  std::wstring::wstring((_QWORD *)a1, a2);
  *(_DWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 36) = *a4;
  return a1;
}
