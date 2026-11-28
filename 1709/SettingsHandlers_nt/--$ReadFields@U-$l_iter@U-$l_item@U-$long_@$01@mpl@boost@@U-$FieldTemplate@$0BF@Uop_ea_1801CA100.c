/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x1801CA100
 * Callers:
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801C90D8 (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$Compac_ea_1801C90D8.c)
 * Callees:
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801C88C4 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801C8F10 (--$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V-$Serializer@V-_ea_1801C8F10.c)
 */

char __fastcall bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<21,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,28,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,Windows::Data::Input::RadialControllerActionTriggers,32,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata>,boost::mpl::l_end>>>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        __int64 a1,
        __int64 a2,
        _DWORD ***a3)
{
  char result; // al
  unsigned int ***v4; // r10
  _QWORD *v5; // r11
  unsigned int **v6; // rcx
  _QWORD *v7; // rdx
  unsigned int *v8; // rax
  unsigned int **v9; // [rsp+20h] [rbp-38h] BYREF
  char v10; // [rsp+28h] [rbp-30h]
  _QWORD *v11; // [rsp+30h] [rbp-28h] BYREF
  char v12; // [rsp+38h] [rbp-20h]

  result = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
             a3,
             21LL,
             (__int64)&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata,
             (_DWORD *)(*(_QWORD *)a1 + 28LL));
  if ( !result )
  {
    v6 = *v4;
    v7 = (_QWORD *)(*v5 + 32LL);
    v10 = 0;
    v11 = v7;
    v8 = *v6;
    v12 = 0;
    ++*v8;
    ++**v6;
    v9 = *v4;
    bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionTriggers const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionTriggers const &>>::Read<Windows::Data::Input::RadialControllerActionTriggers::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
      &v11,
      (__int64)v7,
      &v9);
    return 0;
  }
  return result;
}
