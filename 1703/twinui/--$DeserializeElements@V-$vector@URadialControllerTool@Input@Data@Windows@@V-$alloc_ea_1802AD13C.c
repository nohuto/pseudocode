/*
 * XREFs of ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AD13C
 * Callers:
 *     ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC5F4 (--$DeserializeContainer@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allo_ea_1802AC5F4.c)
 * Callees:
 *     ??$Read@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B2D08 (--$Read@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@_ea_1802B2D08.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1802BFA90 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$bonded@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3944 (--1-$bonded@XAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1802C9470 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>>(
        std::vector<Windows::Data::Input::RadialControllerTool> *var,
        const bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void> *element,
        unsigned int size)
{
  Windows::Data::Input::RadialControllerTool *Myfirst; // rsi
  Windows::Data::Input::RadialControllerTool *Mylast; // rbx
  bond::MafiaBinaryCommon<void>::MafiaDataType *type; // rax
  bool v8; // zf
  Windows::Data::Input::RadialControllerTool *v9; // r8
  bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool> > transform; // [rsp+28h] [rbp-58h] BYREF
  bond::detail::ParserInheritance<bond::MafiaBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &> > v11; // [rsp+38h] [rbp-48h] BYREF
  bond::bonded<void,bond::MafiaBinaryReader<bond::InputBuffer> &> v12; // [rsp+50h] [rbp-30h] BYREF

  bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(var, size);
  Myfirst = var->_Myfirst;
  Mylast = var->_Mylast;
  while ( Myfirst != Mylast )
  {
    ++Myfirst;
    type = (bond::MafiaBinaryCommon<void>::MafiaDataType *)element->m_schema.type;
    v8 = *type == MT_STRUCT;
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
      bond::detail::ParserInheritance<bond::MafiaBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        &v11,
        &v12.m_schema,
        &transform);
      bond::bonded<void,bond::MafiaBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::MafiaBinaryReader<bond::InputBuffer> &>(&v12);
    }
    else
    {
      bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(element->m_input, *type);
    }
  }
}
