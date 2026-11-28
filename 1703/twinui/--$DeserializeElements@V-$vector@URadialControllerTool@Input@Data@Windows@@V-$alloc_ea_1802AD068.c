/*
 * XREFs of ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AD068
 * Callers:
 *     ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC578 (--$DeserializeContainer@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allo_ea_1802AC578.c)
 * Callees:
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1802A9590 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerTool@Input@Data@Windows@@V-$Re_ea_1802A9590.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1802BFA90 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C38C4 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>>(
        std::vector<Windows::Data::Input::RadialControllerTool> *var,
        const bond::value<void,bond::JSONReader<bond::InputBuffer> &,void> *element,
        unsigned int size)
{
  Windows::Data::Input::RadialControllerTool *Myfirst; // rsi
  Windows::Data::Input::RadialControllerTool *Mylast; // rbx
  const bond::TypeDef *type; // rax
  bool v8; // zf
  Windows::Data::Input::RadialControllerTool *v9; // r8
  bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool> > transform; // [rsp+28h] [rbp-58h] BYREF
  bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> v11; // [rsp+38h] [rbp-48h] BYREF
  bond::bonded<void,bond::JSONReader<bond::InputBuffer> &> v12; // [rsp+50h] [rbp-30h] BYREF

  bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(var, size);
  Myfirst = var->_Myfirst;
  Mylast = var->_Mylast;
  while ( Myfirst != Mylast )
  {
    ++Myfirst;
    type = element->m_schema.type;
    v8 = type->id == BT_STRUCT;
    element->m_skip = 0;
    if ( v8 )
    {
      v12.m_data = element->m_input;
      *(_WORD *)&v12.m_skip = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)&v12.m_schema, &element->m_schema);
      transform.m_var = v9;
      v12.m_skip = 0;
      v11.m_input = v12.m_data;
      v11.m_base = v12.m_base;
      bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        &v11,
        &transform,
        &v12.m_schema);
      bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>(&v12);
    }
    else
    {
      bond::JSONReader<bond::InputBuffer>::SkipType(element->m_input, type->id);
    }
  }
}
