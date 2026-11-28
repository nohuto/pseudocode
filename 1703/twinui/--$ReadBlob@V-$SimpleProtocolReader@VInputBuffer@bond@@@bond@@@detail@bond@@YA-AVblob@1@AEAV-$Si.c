/*
 * XREFs of ??$ReadBlob@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA?AVblob@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1802B3F58
 * Callers:
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802BCE44 (--$_SelectProtocolAndApply@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Required.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802BCF58 (--$_SelectProtocolAndApply@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldVa.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802BD06C (--$_SelectProtocolAndApply@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValia.c)
 *     ??$_SelectProtocolAndApply@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x1802BD180 (--$_SelectProtocolAndApply@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@-.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAVblob@2@I@Z @ 0x1802C77BC (-Read@InputBuffer@bond@@QEAAXAEAVblob@2@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::blob *__fastcall bond::detail::ReadBlob<bond::SimpleProtocolReader<bond::InputBuffer>>(
        bond::blob *result,
        bond::SimpleProtocolReader<bond::InputBuffer> *reader)
{
  __int64 m_pointer; // r10
  unsigned int v4; // r8d

  result->m_buffer.px = 0LL;
  result->m_buffer.pn.pi_ = 0LL;
  result->m_content = 0LL;
  result->m_length = 0;
  m_pointer = reader->m_input.m_pointer;
  if ( (unsigned int)(reader->m_input.m_blob.m_length - m_pointer) < 4 )
    bond::InputBuffer::EofException(&reader->m_input, 4u);
  v4 = *(_DWORD *)&reader->m_input.m_blob.m_content[m_pointer];
  reader->m_input.m_pointer = m_pointer + 4;
  bond::InputBuffer::Read(&reader->m_input, result, v4);
  return result;
}
