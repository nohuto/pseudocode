/*
 * XREFs of ?LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA?AV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@PEBG@Z @ 0x180009008
 * Callers:
 *     ?GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@3@@Z @ 0x18002184C (-GetTokenFromSID@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?CheckModuleExists@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x1800E5480 (-CheckModuleExists@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x1800E54DC (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::LoadSystemLibrary(_QWORD *a1, const WCHAR *a2)
{
  a1[1] = LoadLibraryExW(a2, 0LL, 0x800u);
  *a1 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  return a1;
}
