/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802B9C68
 * Callers:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9CB8 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuf_ea_1802B9CB8.c)
 *     ??$Skip@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802BA74C (--$Skip@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCon_ea_1802BA74C.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1802B9AD0 (--$Skip@URadialControllerTool@Input@Data@Windows@@@-$SimpleProtocolReader@VInputBuffer@bond@@@bo.c)
 *     ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C36BC (--1-$bonded@URadialControllerTool@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInputBuffer@bo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer>>(
        bond::SimpleProtocolReader<bond::InputBuffer> *input)
{
  bond::bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &> v1; // [rsp+28h] [rbp-40h] BYREF

  memset(&v1, 0, 32);
  v1.m_data = input;
  *(_WORD *)&v1.m_skip = 0;
  bond::SimpleProtocolReader<bond::InputBuffer>::Skip<Windows::Data::Input::RadialControllerTool>(
    input,
    (const std::nothrow_t *)&v1);
  bond::bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &>(&v1);
}
