/*
 * XREFs of ??$Deserialize@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x180248EC4
 * Callers:
 *     ??$ReadFields@V?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x180257C6C (--$ReadFields@V-$To@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@W_ea_180257C6C.c)
 * Callees:
 *     ??$DeserializeMap@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x18024A184 (--$DeserializeMap@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s_ea_18024A184.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x180258AD4 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x180265BB0 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267DEC (--1-$value@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x180275D94 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 *     ?key_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x180277818 (-key_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::Deserialize<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rdx
  bool v5; // zf
  const struct bond::RuntimeSchema *v6; // rax
  __int64 v7; // rax
  _BYTE v8[24]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v10; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v11[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v12; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v13[56]; // [rsp+70h] [rbp-38h] BYREF

  v4 = a1 + 1;
  v5 = *(_DWORD *)a1[2] == 13;
  *((_BYTE *)a1 + 40) = 0;
  if ( v5 )
  {
    v6 = (const struct bond::RuntimeSchema *)bond::element_schema(&v10, v4);
    v12 = *a1;
    bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v13, v6);
    v13[32] = 0;
    v7 = bond::key_schema(v8, a1 + 1);
    bond::DeserializeMap<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
      a2,
      **(unsigned int **)(v7 + 8),
      &v12,
      *a1,
      -2LL);
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v9);
    bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(&v12);
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v11);
  }
  else
  {
    bond::Skip<bond::SimpleProtocolReader<bond::InputBuffer>>(*a1, v4);
  }
}
