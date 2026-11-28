/*
 * XREFs of wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___ @ 0x1800D24FC
 * Callers:
 *     ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY00$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY00$$CBW4PayloadType@@@Z @ 0x1800D20D8 (--$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEA.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D27BC (--$_Copy_impl@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4.c)
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18013E1F8 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___(void ***a1)
{
  wil *v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    std::wstring::assign(*a1 + 38, *a1[1]);
    std::wstring::assign(*a1 + 34, *a1[2]);
    std::_Copy_impl<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(
      &v4,
      a1[3],
      (char *)a1[3] + 4,
      *a1 + 42);
    SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState((SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *)*a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
