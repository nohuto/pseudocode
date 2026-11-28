/*
 * XREFs of ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACCA0
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1802AB7FC (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1802AB7FC.c)
 * Callees:
 *     ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B1C3C (--$Read@USchema@RadialControllerTool@Input@Data@Windows@@V-$To@URadialControllerTool@Input@Data@.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1802BFA90 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3638 (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$JSONReader@VInputBuffer@bo.c)
 *     ?ReadStructBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C85EC (-ReadStructBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C8648 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &,void>>(
        std::vector<Windows::Data::Input::RadialControllerTool> *var,
        const bond::value<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &,void> *element,
        unsigned int size)
{
  Windows::Data::Input::RadialControllerTool *Myfirst; // rdi
  Windows::Data::Input::RadialControllerTool *Mylast; // rsi
  Windows::Data::Input::RadialControllerTool *v7; // rax
  bond::JSONReader<bond::InputBuffer> *m_input; // rbx
  const Windows::Data::Input::RadialControllerTool::Schema *v9; // rdx
  bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool> > __formal; // [rsp+30h] [rbp-11h] BYREF
  bond::detail::ParserInheritance<bond::JSONReader<bond::InputBuffer> &,bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> > v11; // [rsp+40h] [rbp-1h] BYREF
  bond::bonded<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &> v12; // [rsp+58h] [rbp+17h] BYREF

  bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(var, size);
  Myfirst = var->_Myfirst;
  Mylast = var->_Mylast;
  while ( Myfirst != Mylast )
  {
    v7 = Myfirst++;
    element->m_skip = 0;
    m_input = element->m_input;
    memset(&v12, 0, 32);
    v12.m_data = m_input;
    *(_WORD *)&v12.m_skip = 0;
    __formal.m_var = v7;
    v11.m_input = m_input;
    v11.m_base = 0;
    bond::JSONReader<bond::InputBuffer>::ReadStructBegin(m_input);
    bond::detail::ParserInheritance<bond::JSONReader<bond::InputBuffer> &,bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>>::Read<Windows::Data::Input::RadialControllerTool::Schema,bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
      &v11,
      v9,
      &__formal);
    bond::JSONReader<bond::InputBuffer>::ReadStructEnd(m_input);
    bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::JSONReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::JSONReader<bond::InputBuffer> &>(&v12);
  }
}
