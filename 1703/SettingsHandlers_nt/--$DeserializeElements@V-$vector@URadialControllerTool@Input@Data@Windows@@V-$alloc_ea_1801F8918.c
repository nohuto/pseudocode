/*
 * XREFs of ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801F8918
 * Callers:
 *     ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1801F8300 (--$DeserializeContainer@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allo_ea_1801F8300.c)
 * Callees:
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3A18 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1801F44AC (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerTool@Input@Data@Windows@@V-$Re_ea_1801F44AC.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x180211FC4 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>>(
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
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  char v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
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
      v14 = *(_QWORD *)a2;
      v15 = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v16, (const struct bond::RuntimeSchema *)(a2 + 8));
      v11 = v9;
      LOBYTE(v15) = 0;
      v12 = v14;
      v13 = HIBYTE(v15);
      bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        &v12,
        (__int64)v10,
        (__int64)v16);
      bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>((__int64)&v14);
    }
    else
    {
      bond::JSONReader<bond::InputBuffer>::SkipType(*(_QWORD *)a2, *v7);
    }
  }
}
