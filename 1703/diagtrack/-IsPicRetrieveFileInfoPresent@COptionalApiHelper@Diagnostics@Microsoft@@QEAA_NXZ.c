/*
 * XREFs of ?IsPicRetrieveFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180134EA8
 * Callers:
 *     ?Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087D00 (-Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x180133848 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180135610 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 *     ?IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180139FC0 (-IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 * Callees:
 *     ?LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006DE1C (-LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

_BOOL8 __fastcall Microsoft::Diagnostics::COptionalApiHelper::IsPicRetrieveFileInfoPresent(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  Microsoft::Diagnostics::COptionalApiHelper::LoadAepic(this);
  return *((_QWORD *)this + 12) != 0LL;
}
