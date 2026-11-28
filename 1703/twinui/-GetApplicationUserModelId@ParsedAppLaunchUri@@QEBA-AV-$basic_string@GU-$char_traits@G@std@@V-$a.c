/*
 * XREFs of ?GetApplicationUserModelId@ParsedAppLaunchUri@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801FB2B4
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x1801FAE90 (-Execute@PackagedApplicationExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18006A70C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

std::wstring *__fastcall ParsedAppLaunchUri::GetApplicationUserModelId(ParsedAppLaunchUri *this, std::wstring *result)
{
  std::wstring::wstring(result, &this->m_aumid);
  return result;
}
