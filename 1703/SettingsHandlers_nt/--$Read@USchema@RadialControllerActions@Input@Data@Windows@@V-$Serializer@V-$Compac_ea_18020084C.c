/*
 * XREFs of ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x18020084C
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801FAC90 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801FAC90.c)
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerSettings@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerSettings@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180200BA8 (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Marshaler@V-$CompactBinaryWriter.c)
 * Callees:
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1800E7BEC (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801FB050 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801FB264 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x18020563C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0BF@Uop_ea_18020563C.c)
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActions const &,bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>>::Read<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _QWORD **a1,
        __int64 a2,
        unsigned int ***a3)
{
  char v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r10
  unsigned int *v8; // rax
  _DWORD *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx

  if ( !*((_BYTE *)a3 + 8) )
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin((__int64)*a3, **a3);
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
         a3,
         10LL,
         (__int64)&Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata,
         *a1);
  if ( !v5 )
  {
    v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
           a3,
           20LL,
           (__int64)&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata,
           (_DWORD *)*a1 + 6);
    if ( !v5 )
      v5 = bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<21,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,28,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,Windows::Data::Input::RadialControllerActionTriggers,32,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata>,boost::mpl::l_end>>>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
             a1,
             v6,
             a3);
  }
  v7 = (__int64)*a3;
  v8 = **a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v8;
  }
  else
  {
    ++*v8;
    v9 = *(_DWORD **)v7;
    v10 = *(unsigned int *)(*(_QWORD *)(v7 + 288) + 4LL * (unsigned int)--*(_DWORD *)(v7 + 24));
    v11 = *(_QWORD *)(v7 + 560);
    v12 = *v9 - *(_DWORD *)(v11 + 4 * v10);
    *(_DWORD *)(v11 + 4 * v10) = v12;
    v13 = v12 >> 7;
    if ( v13 )
    {
      v14 = v13 >> 7;
      if ( v14 )
      {
        v15 = v14 >> 7;
        if ( v15 )
        {
          if ( v15 < 0x80 )
            *v9 += 4;
          else
            *v9 += 5;
        }
        else
        {
          *v9 += 3;
        }
      }
      else
      {
        *v9 += 2;
      }
    }
    else
    {
      ++*v9;
    }
  }
  return v5;
}
