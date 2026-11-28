/*
 * XREFs of ??$Deserialize@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1803AC0F8
 * Callers:
 *     ??$ReadFields@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803B4EB8 (--$ReadFields@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$R.c)
 * Callees:
 *     ??$DeserializeMap@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803ACD68 (--$DeserializeMap@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s_ea_1803ACD68.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1803C0054 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1C50 (--1-$value@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1803C240C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CADD8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1803D20A4 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 *     ?key_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1803D4428 (-key_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<std::map<std::wstring,Windows::Data::Input::RadialControllerActions>>(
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
    bond::DeserializeMap<std::map<std::wstring,Windows::Data::Input::RadialControllerActions>,bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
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
