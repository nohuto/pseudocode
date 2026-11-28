/*
 * XREFs of ?IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18006DEBC
 * Callers:
 *     ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x180033D50 (-GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006DE1C (-LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

_BOOL8 __fastcall Microsoft::Diagnostics::COptionalApiHelper::IsPicFreeFileInfoPresent(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  Microsoft::Diagnostics::COptionalApiHelper::LoadAepic(this);
  return *((_QWORD *)this + 13) != 0LL;
}
