/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1802AE598
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802ABF30 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$MafiaBinaryReader@V.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC2A0 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$MafiaBinaryReader@V.c)
 * Callees:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC740 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$SimpleProtocolReader.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AC990 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$SimpleProtocolReader.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACB68 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$SimpleProtocolReader.c)
 *     ??$Skip@CV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B94F4 (--$Skip@CV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInput.c)
 *     ??$Skip@FV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B965C (--$Skip@FV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInput.c)
 *     ??$Skip@HV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9800 (--$Skip@HV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInput.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1802C9470 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::MafiaBinaryReader<bond::InputBuffer>>(
        std::vector<int> *var,
        bond::MafiaBinaryCommon<void>::MafiaDataType type,
        bond::SimpleProtocolReader<bond::InputBuffer> *input,
        unsigned int size)
{
  unsigned int v4; // ebx
  const std::nothrow_t *v7; // rdx
  const std::nothrow_t *v8; // rdx
  const std::nothrow_t *v9; // rdx
  bond::value<int,bond::SimpleProtocolReader<bond::InputBuffer> &,void> element; // [rsp+28h] [rbp-18h] BYREF

  v4 = size;
  switch ( type )
  {
    case MT_INT8:
      element.m_input = input;
      element.m_skip = 0;
      bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void>>(
        var,
        (bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *)&element,
        size);
      if ( element.m_skip )
        bond::Skip<signed char,bond::MafiaBinaryReader<bond::InputBuffer>>(
          (bond::MafiaBinaryReader<bond::InputBuffer> *)element.m_input,
          v9);
      break;
    case MT_INT16:
      element.m_input = input;
      element.m_skip = 0;
      bond::DeserializeElements<std::vector<int>,bond::value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void>>(
        var,
        (bond::value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *)&element,
        size);
      if ( element.m_skip )
        bond::Skip<short,bond::MafiaBinaryReader<bond::InputBuffer>>(
          (bond::MafiaBinaryReader<bond::InputBuffer> *)element.m_input,
          v8);
      break;
    case MT_INT32:
      element.m_input = input;
      element.m_skip = 0;
      bond::DeserializeElements<std::vector<int>,bond::value<int,bond::SimpleProtocolReader<bond::InputBuffer> &,void>>(
        var,
        &element,
        size);
      if ( element.m_skip )
        bond::Skip<int,bond::MafiaBinaryReader<bond::InputBuffer>>(
          (bond::MafiaBinaryReader<bond::InputBuffer> *)element.m_input,
          v7);
      break;
    case MT_INT64:
      element.m_input = input;
      element.m_skip = 0;
      if ( size )
      {
        do
        {
          element.m_skip = 0;
          bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(
            (bond::MafiaBinaryReader<bond::InputBuffer> *)input,
            MT_INT64);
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
          bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(
            (bond::MafiaBinaryReader<bond::InputBuffer> *)input,
            type);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
}
