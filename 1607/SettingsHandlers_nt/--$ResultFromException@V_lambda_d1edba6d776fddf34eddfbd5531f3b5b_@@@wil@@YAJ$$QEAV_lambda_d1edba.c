/*
 * XREFs of ??$ResultFromException@V_lambda_d1edba6d776fddf34eddfbd5531f3b5b_@@@wil@@YAJ$$QEAV_lambda_d1edba6d776fddf34eddfbd5531f3b5b_@@@Z @ 0x1800FF74C
 * Callers:
 *     ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY03$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY03$$CBW4PayloadType@@@Z @ 0x1800FF1F0 (--$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V1_ea_1800FF1F0.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800FF848 (--$_Copy_impl@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4.c)
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18016DFC0 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_d1edba6d776fddf34eddfbd5531f3b5b_>(__int64 a1)
{
  wil *v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    std::wstring::assign(*(_QWORD *)a1 + 288LL, **(_QWORD **)(a1 + 8));
    std::wstring::assign(*(_QWORD *)a1 + 256LL, **(_QWORD **)(a1 + 16));
    std::_Copy_impl<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(
      &v4,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 24) + 16LL,
      *(_QWORD *)a1 + 320LL);
    SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(*(SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler **)a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
