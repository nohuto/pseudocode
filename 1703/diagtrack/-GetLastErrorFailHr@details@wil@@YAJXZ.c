/*
 * XREFs of ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18005CFD8
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005CD04 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005CDA8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV-$basic_string@DU-$char.c)
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180072DF0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18010CB74 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@s.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x18005D7E4 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  void *v2; // [rsp+30h] [rbp-8h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  result = wil::details::GetLastErrorFail(0LL, 0LL, 0, 0LL, 0LL, retaddr, v2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
