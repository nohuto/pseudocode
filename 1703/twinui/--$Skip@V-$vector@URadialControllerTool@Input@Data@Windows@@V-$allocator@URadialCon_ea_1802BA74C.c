/*
 * XREFs of ??$Skip@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802BA74C
 * Callers:
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA528 (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vec_ea_1802BA528.c)
 *     ??$Skip@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA7D8 (--$Skip@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCon_ea_1802BA7D8.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802B9C68 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@bond@@@bo.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Skip<std::vector<Windows::Data::Input::RadialControllerTool>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        bond::SimpleProtocolReader<bond::InputBuffer> *input)
{
  __int64 m_pointer; // r8
  unsigned int v3; // edi
  unsigned int value; // [rsp+50h] [rbp+8h] BYREF

  if ( input->m_version == 1 )
  {
    m_pointer = input->m_input.m_pointer;
    if ( (unsigned int)(input->m_input.m_blob.m_length - m_pointer) < 4 )
      bond::InputBuffer::EofException(&input->m_input, 4u);
    v3 = *(_DWORD *)&input->m_input.m_blob.m_content[m_pointer];
    input->m_input.m_pointer = m_pointer + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&input->m_input, &value);
    v3 = value;
  }
  for ( ; v3; --v3 )
    bond::Skip<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer>>(input);
}
