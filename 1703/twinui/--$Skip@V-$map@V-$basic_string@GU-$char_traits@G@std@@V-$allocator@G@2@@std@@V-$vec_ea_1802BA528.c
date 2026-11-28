/*
 * XREFs of ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA528
 * Callers:
 *     ??1?$value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C414C (--1-$value@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_ea_1802C414C.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802BA324 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$SimpleProtocolReader@VI.c)
 *     ??$Skip@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802BA74C (--$Skip@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCon_ea_1802BA74C.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Skip<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        bond::SimpleProtocolReader<bond::InputBuffer> *input,
        const std::nothrow_t *a2)
{
  __int64 m_pointer; // r8
  int v4; // edi
  const std::nothrow_t *value; // [rsp+58h] [rbp+10h] BYREF

  value = a2;
  try
  {
    if ( input->m_version == 1 )
    {
      m_pointer = input->m_input.m_pointer;
      if ( (unsigned int)(input->m_input.m_blob.m_length - m_pointer) < 4 )
        bond::InputBuffer::EofException(&input->m_input, 4u);
      v4 = *(_DWORD *)&input->m_input.m_blob.m_content[m_pointer];
      input->m_input.m_pointer = m_pointer + 4;
    }
    else
    {
      bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&input->m_input, (unsigned int *)&value);
      v4 = (int)value;
    }
    while ( v4-- )
    {
      bond::SimpleProtocolReader<bond::InputBuffer>::Skip<std::wstring>(input);
      bond::Skip<std::vector<Windows::Data::Input::RadialControllerTool>,bond::SimpleProtocolReader<bond::InputBuffer>>(input);
    }
  }
  catch ( ... )
  {
  }
}
