/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1802AE320
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802ABCEC (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC04C (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$CompactBinaryReader.c)
 * Callees:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC740 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$SimpleProtocolReader.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC868 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACA24 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 *     ??$Skip@CV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B947C (--$Skip@CV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B95E4 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9788 (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C91E4 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        std::vector<int> *var,
        bond::_bond_enumerators::BondDataType::BondDataType type,
        bond::CompactBinaryReader<bond::InputBuffer> *input,
        unsigned int size)
{
  unsigned int v4; // ebx
  const std::nothrow_t *v7; // rdx
  const std::nothrow_t *v8; // rdx
  const std::nothrow_t *v9; // rdx
  bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void> element; // [rsp+28h] [rbp-18h] BYREF

  v4 = size;
  switch ( type )
  {
    case BT_INT8:
      element.m_input = input;
      element.m_skip = 0;
      bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void>>(
        var,
        (bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *)&element,
        size);
      if ( element.m_skip )
        bond::Skip<signed char,bond::CompactBinaryReader<bond::InputBuffer>>(element.m_input, v9);
      break;
    case BT_INT16:
      element.m_input = input;
      element.m_skip = 0;
      bond::DeserializeElements<std::vector<int>,bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        var,
        (bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void> *)&element,
        size);
      if ( element.m_skip )
        bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(element.m_input, v8);
      break;
    case BT_INT32:
      element.m_input = input;
      element.m_skip = 0;
      bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        var,
        &element,
        size);
      if ( element.m_skip )
        bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>(element.m_input, v7);
      break;
    case BT_INT64:
      element.m_input = input;
      element.m_skip = 0;
      if ( size )
      {
        do
        {
          element.m_skip = 0;
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(input, BT_INT64);
          --v4;
        }
        while ( v4 );
      }
      break;
    default:
      if ( size )
      {
        do
        {
          bond::CompactBinaryReader<bond::InputBuffer>::Skip(input, type);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
}
