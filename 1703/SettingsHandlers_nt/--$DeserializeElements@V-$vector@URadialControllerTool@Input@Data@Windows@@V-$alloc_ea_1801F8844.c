/*
 * XREFs of ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801F8844
 * Callers:
 *     ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F828C (--$DeserializeContainer@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadial.c)
 * Callees:
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3998 (--1-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9A4C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1801F446C (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldVa.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x180211FC4 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 *a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  int *v7; // rax
  bool v8; // zf
  __int64 v9; // r8
  _BYTE v10[8]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h]
  bond::InputBuffer *v12; // [rsp+38h] [rbp-48h] BYREF
  char v13; // [rsp+40h] [rbp-40h]
  bond::InputBuffer *v14; // [rsp+50h] [rbp-30h] BYREF
  __int16 v15; // [rsp+58h] [rbp-28h]
  _BYTE v16[32]; // [rsp+60h] [rbp-20h] BYREF

  bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(a1, a3);
  v5 = *a1;
  v6 = a1[1];
  while ( v5 != v6 )
  {
    v5 += 144LL;
    v7 = *(int **)(a2 + 16);
    v8 = *v7 == 10;
    *(_BYTE *)(a2 + 40) = 0;
    if ( v8 )
    {
      v14 = *(bond::InputBuffer **)a2;
      v15 = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v16, (const struct bond::RuntimeSchema *)(a2 + 8));
      v11 = v9;
      LOBYTE(v15) = 0;
      v12 = v14;
      v13 = HIBYTE(v15);
      bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        (__int64)&v12,
        (__int64)v10,
        (__int64)v16);
      bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v14);
    }
    else
    {
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a2, *v7);
    }
  }
}
