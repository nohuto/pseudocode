/*
 * XREFs of ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18002F3FC
 * Callers:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E84C (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?AppendCharacterString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@G@Z @ 0x18002F38C (-AppendCharacterString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@G@Z.c)
 *     ?ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_N@Z @ 0x18006BF50 (-ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_N@Z.c)
 * Callees:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x18002F458 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800337AC (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

__int64 __fastcall std::wstring::push_back(void *Src)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  std::wstring::end(Src, &v3);
  return std::wstring::insert(Src);
}
