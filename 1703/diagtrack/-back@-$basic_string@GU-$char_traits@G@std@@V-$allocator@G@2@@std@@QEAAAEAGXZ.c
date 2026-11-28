/*
 * XREFs of ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x1800C85F0
 * Callers:
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007C0CC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1801973D8 (-WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

__int64 __fastcall std::wstring::back(_QWORD *a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  return *std::wstring::end(a1, &v2) - 2LL;
}
