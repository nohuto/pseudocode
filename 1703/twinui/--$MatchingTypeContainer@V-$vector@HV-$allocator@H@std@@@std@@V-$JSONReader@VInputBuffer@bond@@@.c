/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$JSONReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@I@Z @ 0x1802AE45C
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1802ABE0C (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$JSONReader@VInputBu.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC174 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$JSONReader@VInputBu.c)
 * Callees:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC7D4 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$JSONReader@VInputBuf.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC8FC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$JSONReader@VInputBuf.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACAD0 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$JSONReader@VInputBuf.c)
 *     ??$Skip@CV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B94B8 (--$Skip@CV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 *     ??$Skip@FV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9620 (--$Skip@FV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 *     ??$Skip@HV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B97C4 (--$Skip@HV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::JSONReader<bond::InputBuffer>>(
        std::vector<int> *var,
        bond::_bond_enumerators::BondDataType::BondDataType type,
        bond::JSONReader<bond::InputBuffer> *input,
        unsigned int size)
{
  unsigned int v4; // ebx
  const std::nothrow_t *v7; // rdx
  const std::nothrow_t *v8; // rdx
  const std::nothrow_t *v9; // rdx
  bond::value<int,bond::JSONReader<bond::InputBuffer> &,void> element; // [rsp+28h] [rbp-18h] BYREF

  v4 = size;
  switch ( type )
  {
    case BT_INT8:
      element.m_input = input;
      element.m_skip = 0;
      bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::JSONReader<bond::InputBuffer> &,void>>(
        var,
        (bond::value<signed char,bond::JSONReader<bond::InputBuffer> &,void> *)&element,
        size);
      if ( element.m_skip )
        bond::Skip<signed char,bond::JSONReader<bond::InputBuffer>>(element.m_input, v9);
      break;
    case BT_INT16:
      element.m_input = input;
      element.m_skip = 0;
      bond::DeserializeElements<std::vector<int>,bond::value<short,bond::JSONReader<bond::InputBuffer> &,void>>(
        var,
        (bond::value<short,bond::JSONReader<bond::InputBuffer> &,void> *)&element,
        size);
      if ( element.m_skip )
        bond::Skip<short,bond::JSONReader<bond::InputBuffer>>(element.m_input, v8);
      break;
    case BT_INT32:
      element.m_input = input;
      element.m_skip = 0;
      bond::DeserializeElements<std::vector<int>,bond::value<int,bond::JSONReader<bond::InputBuffer> &,void>>(
        var,
        &element,
        size);
      if ( element.m_skip )
        bond::Skip<int,bond::JSONReader<bond::InputBuffer>>(element.m_input, v7);
      break;
    case BT_INT64:
      element.m_input = input;
      element.m_skip = 0;
      if ( size )
      {
        do
        {
          element.m_skip = 0;
          bond::JSONReader<bond::InputBuffer>::SkipType(input, BT_INT64);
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
          bond::JSONReader<bond::InputBuffer>::SkipType(input, type);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
}
