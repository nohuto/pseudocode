/*
 * XREFs of ?IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18003F56C
 * Callers:
 *     ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x1800201A0 (-GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F464 (-LoadAepic@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

_BOOL8 __fastcall Microsoft::Diagnostics::COptionalApiHelper::IsPicFreeFileInfoPresent(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  Microsoft::Diagnostics::COptionalApiHelper::LoadAepic(this);
  return *((_QWORD *)this + 13) != 0LL;
}
