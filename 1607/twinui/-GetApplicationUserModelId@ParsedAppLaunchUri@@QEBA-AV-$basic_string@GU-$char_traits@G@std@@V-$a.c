/*
 * XREFs of ?GetApplicationUserModelId@ParsedAppLaunchUri@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802FFBE4
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x1802FF7E0 (-Execute@PackagedApplicationExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180085970 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall ParsedAppLaunchUri::GetApplicationUserModelId(_QWORD *a1, __int64 a2)
{
  std::wstring::wstring(a2, a1);
  return a2;
}
