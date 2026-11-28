/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0CA@$1?s_imagePath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0CA@$1?s_imagePath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@@Z @ 0x18020B6D0
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0CA@$1?s_imagePath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0EA@$1?s_iconPath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0CA@$1?s_imagePath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0EA@$1?s_iconPath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@@Z @ 0x180204F90 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0BE@Uop_ea_180204F90.c)
 * Callees:
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1800E9CD8 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5600 (--$BasicTypeField@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$Requir_ea_1801F5600.c)
 */

char __fastcall bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActionsCache,std::wstring,32,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata>,bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>>(
        __int64 *a1,
        __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( a3 == 20 && (unsigned int)(a4 - 10) > 3 )
    return bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>,bond::MafiaBinaryReader<bond::InputBuffer>>(
             20,
             a2,
             a4,
             a5,
             *a1);
  bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType((bond::InputBuffer *)*a1, a4);
  return 0;
}
