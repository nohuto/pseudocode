/*
 * XREFs of ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA6A0
 * Callers:
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA098 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActionTrigg.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA0EC (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActions@Inp.c)
 *     ??1?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C41AC (--1-$value@V-$vector@HV-$allocator@H@std@@@std@@AEAV-$SimpleProtocolReader@VInputBuffer@bond@@@b.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        bond::SimpleProtocolReader<bond::InputBuffer> *input,
        const std::nothrow_t *a2)
{
  __int64 m_pointer; // r8
  int v4; // edx
  unsigned int v5; // ecx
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
    if ( v4 )
    {
      v5 = input->m_input.m_pointer;
      do
      {
        --v4;
        if ( input->m_input.m_blob.m_length - v5 >= 4 )
          v5 += 4;
      }
      while ( v4 );
      input->m_input.m_pointer = v5;
    }
  }
  catch ( ... )
  {
  }
}
