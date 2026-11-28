/*
 * XREFs of ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@std@@QEAA@$$QEAU01@PEAPEAX@Z @ 0x180228BE4
 * Callers:
 *     ??$_Buynode@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@PEAX@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@1@@Z @ 0x180228C78 (--$_Buynode@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@V-.c)
 *     ??$make_pair@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBW4DISPLAY_RESOURCE_TYPE@@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBW4DISPLAY_RESOURCE_TYPE@@@Z @ 0x180229328 (--$make_pair@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBW4DISPLAY_RESOU.c)
 *     ??A?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@1@$$QEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1802295E4 (--A-$map@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@V-$basic_stri.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18011A030 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>(
        __int64 a1,
        __int64 a2)
{
  std::wstring::wstring((_QWORD *)a1, (_QWORD *)a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  return a1;
}
