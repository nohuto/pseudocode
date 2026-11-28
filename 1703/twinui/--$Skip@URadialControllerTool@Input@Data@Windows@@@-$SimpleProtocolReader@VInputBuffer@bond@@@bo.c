/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1802B9AD0
 * Callers:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802B9C68 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@bond@@@bo.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA168 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerTool@Input@.c)
 * Callees:
 *     ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B98F0 (--$Skip@MV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA43C (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3428 (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInpu.c)
 */

void __fastcall bond::SimpleProtocolReader<bond::InputBuffer>::Skip<Windows::Data::Input::RadialControllerTool>(
        bond::SimpleProtocolReader<bond::InputBuffer> *this,
        const std::nothrow_t *bonded)
{
  bond::SimpleProtocolReader<bond::InputBuffer> *v2; // rbx
  const std::nothrow_t *v3; // rdx
  const std::nothrow_t *v4; // rdx
  bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &> v5; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(bond::SimpleProtocolReader<bond::InputBuffer> **)&bonded[32];
  bonded[40] = 0;
  bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(v2, bonded);
  bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(v2, v3);
  bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(v2, v4);
  v5.m_data = v2;
  *(_WORD *)&v5.m_skip = 1;
  memset(&v5, 0, 32);
  bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &>(&v5);
}
