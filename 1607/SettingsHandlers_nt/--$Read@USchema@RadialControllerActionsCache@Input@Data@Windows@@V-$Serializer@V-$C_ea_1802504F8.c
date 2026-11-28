/*
 * XREFs of ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1802504F8
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x18024BA20 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_18024BA20.c)
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18025A084 (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_18025A084.c)
 * Callees:
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18024BCC0 (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serialize_ea_18024BCC0.c)
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x18026C324 (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionsCache const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionsCache const &>>::Read<Windows::Data::Input::RadialControllerActionsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        __int64 *a1,
        __int64 a2,
        _QWORD **a3)
{
  char v5; // r10
  __int64 v6; // r9
  _DWORD *v7; // rax
  _DWORD *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx

  if ( !*((_BYTE *)a3 + 8) )
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin(*a3, **a3);
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
         a3,
         10LL,
         (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata,
         *a1);
  if ( !v5 )
  {
    v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
           a3,
           20LL,
           (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata,
           *a1 + 32);
    if ( !v5 )
      v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
             a3,
             30LL,
             (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata,
             *a1 + 64);
  }
  v6 = (__int64)*a3;
  v7 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v7;
  }
  else
  {
    ++*v7;
    v8 = *(_DWORD **)v6;
    v9 = *(unsigned int *)(*(_QWORD *)(v6 + 288) + 4LL * (unsigned int)--*(_DWORD *)(v6 + 24));
    v10 = *(_QWORD *)(v6 + 560);
    v11 = *v8 - *(_DWORD *)(v10 + 4 * v9);
    *(_DWORD *)(v10 + 4 * v9) = v11;
    v12 = v11 >> 7;
    if ( v12 )
    {
      v13 = v12 >> 7;
      if ( v13 )
      {
        v14 = v13 >> 7;
        if ( v14 )
        {
          if ( (v14 & 0xFFFFFF80) != 0 )
            *v8 += 5;
          else
            *v8 += 4;
        }
        else
        {
          *v8 += 3;
        }
      }
      else
      {
        *v8 += 2;
      }
    }
    else
    {
      ++*v8;
    }
  }
  return v5;
}
