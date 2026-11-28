/*
 * XREFs of ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C36BC
 * Callers:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACE0C (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$alloc_ea_1802ACE0C.c)
 *     _bond::DeserializeElements_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::value_Windows::Data::Input::RadialControllerTool_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_void____::_1_::dtor$0 @ 0x1802ACF56 (_bond--DeserializeElements_std--vector_Windows--Data--Input--RadialControllerTool_s_ea_1802ACF56.c)
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802B9C68 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@bond@@@bo.c)
 *     _bond::Skip_Windows::Data::Input::RadialControllerTool_bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802B9CA9 (_bond--Skip_Windows--Data--Input--RadialControllerTool_bond--SimpleProtocolReader_bond--InputBuf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA168 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerTool@Input@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &>(
        bond::bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &> *this,
        __int64 a2,
        const std::nothrow_t *a3)
{
  boost::detail::sp_counted_base *pi; // rbx

  if ( this->m_skip )
    bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
      (bond::SimpleProtocolReader<bond::InputBuffer> *)this,
      (const std::nothrow_t *)this,
      a3);
  pi = this->m_schema.instance.pn.pi_;
  if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
  {
    pi->dispose(pi);
    if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
      pi->destroy(pi);
  }
}
