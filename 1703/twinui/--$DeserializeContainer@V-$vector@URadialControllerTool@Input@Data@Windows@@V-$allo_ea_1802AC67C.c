/*
 * XREFs of ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC67C
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1802ABC0C (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1802ABC0C.c)
 * Callees:
 *     ??$Deserialize@URadialControllerTool@Input@Data@Windows@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1802AADDC (--$Deserialize@URadialControllerTool@Input@Data@Windows@@@-$value@XAEAV-$SimpleProtocolReader@VI.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1802BFA90 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C93C4 (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 */

void __fastcall bond::DeserializeContainer<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        std::vector<Windows::Data::Input::RadialControllerTool> *var,
        bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *element,
        bond::SimpleProtocolReader<bond::InputBuffer> *input)
{
  bond::_bond_enumerators::BondDataType::BondDataType id; // r14d
  __int64 m_pointer; // r8
  unsigned int v8; // edi
  Windows::Data::Input::RadialControllerTool *Myfirst; // rbx
  Windows::Data::Input::RadialControllerTool *Mylast; // rdi
  Windows::Data::Input::RadialControllerTool *v11; // rdx
  unsigned int size; // [rsp+48h] [rbp+10h] BYREF

  id = element->m_schema.type->id;
  if ( input->m_version == 1 )
  {
    m_pointer = input->m_input.m_pointer;
    if ( (unsigned int)(input->m_input.m_blob.m_length - m_pointer) < 4 )
      bond::InputBuffer::EofException(&input->m_input, 4u);
    v8 = *(_DWORD *)&input->m_input.m_blob.m_content[m_pointer];
    input->m_input.m_pointer = m_pointer + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&input->m_input, &size);
    v8 = size;
  }
  if ( id == element->m_schema.type->id )
  {
    bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(var, v8);
    Myfirst = var->_Myfirst;
    Mylast = var->_Mylast;
    while ( Myfirst != Mylast )
    {
      v11 = Myfirst++;
      bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::Deserialize<Windows::Data::Input::RadialControllerTool>(
        element,
        v11);
    }
  }
  else
  {
    for ( ; v8; --v8 )
      bond::SimpleProtocolReader<bond::InputBuffer>::Skip(input, id);
  }
}
