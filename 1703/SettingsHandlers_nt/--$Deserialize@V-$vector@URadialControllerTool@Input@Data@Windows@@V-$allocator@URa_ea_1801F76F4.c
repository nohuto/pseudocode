/*
 * XREFs of ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F76F4
 * Callers:
 *     ??$DeserializeMapElements@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801FA2B0 (--$DeserializeMapElements@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocato_ea_1801FA2B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E4130 (--1-$value@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9A4C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1800EEDB0 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 *     ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F828C (--$DeserializeContainer@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadial.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<std::vector<Windows::Data::Input::RadialControllerTool>>(
        __int64 a1,
        __int64 a2)
{
  int *v3; // rax
  bool v4; // zf
  const struct bond::RuntimeSchema *v5; // rax
  __int64 *v6; // r11
  _QWORD *v7; // r11
  volatile signed __int32 *v8; // rbx
  _BYTE v9[24]; // [rsp+28h] [rbp-60h] BYREF
  volatile signed __int32 *v10; // [rsp+40h] [rbp-48h]
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v12[56]; // [rsp+50h] [rbp-38h] BYREF

  v3 = *(int **)(a1 + 16);
  v4 = *v3 == 11;
  *(_BYTE *)(a1 + 40) = 0;
  if ( v4 )
  {
    v5 = (const struct bond::RuntimeSchema *)bond::element_schema(
                                               (bond::RuntimeSchema *)v9,
                                               (const struct bond::RuntimeSchema *)(a1 + 8));
    v11 = *v6;
    bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v12, v5);
    v12[32] = 0;
    bond::DeserializeContainer<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
      a2,
      &v11,
      *v7);
    bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>((__int64)&v11);
    v8 = v10;
    if ( v10 && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a1, *v3);
  }
}
