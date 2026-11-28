/*
 * XREFs of ??$Deserialize@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x180248C18
 * Callers:
 *     ??$ReadFields@V?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x180257690 (--$ReadFields@V-$To@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
 * Callees:
 *     ??$DeserializeMap@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180249EAC (--$DeserializeMap@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s_ea_180249EAC.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x180265BB0 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267CCC (--1-$value@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026E60C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x180275D94 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 *     ?key_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x180277818 (-key_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        bond::InputBuffer **a1,
        __int64 a2)
{
  bool v4; // zf
  const struct bond::RuntimeSchema *v5; // rax
  __int64 v6; // rax
  _BYTE v7[24]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v9; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v10[8]; // [rsp+60h] [rbp-48h] BYREF
  bond::InputBuffer *v11; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v12[56]; // [rsp+70h] [rbp-38h] BYREF

  v4 = *(_DWORD *)a1[2] == 13;
  *((_BYTE *)a1 + 40) = 0;
  if ( v4 )
  {
    v5 = (const struct bond::RuntimeSchema *)bond::element_schema(&v9, a1 + 1);
    v11 = *a1;
    bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v12, v5);
    v12[32] = 0;
    v6 = bond::key_schema(v7, a1 + 1);
    bond::DeserializeMap<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
      a2,
      **(unsigned int **)(v6 + 8),
      &v11,
      *a1,
      -2LL);
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v8);
    bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v11);
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v10);
  }
  else
  {
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1);
  }
}
