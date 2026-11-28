/*
 * XREFs of wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___ @ 0x1800F47E8
 * Callers:
 *     ??$MakeAndInitialize@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY01$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY01$$CBW4PayloadType@@@Z @ 0x1800F4544 (--$MakeAndInitialize@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAP.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F4A14 (--$_Copy_impl@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4.c)
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x180166D50 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___(void ***a1)
{
  wil *v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    std::wstring::assign(*a1 + 36, *a1[1]);
    std::wstring::assign(*a1 + 32, *a1[2]);
    std::_Copy_impl<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(
      &v4,
      a1[3],
      a1[3] + 1,
      *a1 + 40);
    SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState((SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *)*a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
