/*
 * XREFs of ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA0EC
 * Callers:
 *     ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C35B4 (--1-$bonded@URadialControllerActions@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInputBuffer.c)
 * Callees:
 *     ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B98F0 (--$Skip@MV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA6A0 (--$Skip@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@.c)
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3428 (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInpu.c)
 */

void __fastcall bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
        bond::SimpleProtocolReader<bond::InputBuffer> *bonded,
        const std::nothrow_t *reader,
        const std::nothrow_t *a3)
{
  bond::SimpleProtocolReader<bond::InputBuffer> *v3; // rbx
  const std::nothrow_t *v4; // rdx
  const std::nothrow_t *v5; // rdx
  bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &> v6; // [rsp+28h] [rbp-40h] BYREF

  try
  {
    reader[40] = 0;
    v3 = *(bond::SimpleProtocolReader<bond::InputBuffer> **)&reader[32];
    bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(v3, reader);
    bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(v3, v4);
    bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(v3, v5);
    memset(&v6, 0, 32);
    v6.m_data = v3;
    *(_WORD *)&v6.m_skip = 1;
    bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &>(&v6);
  }
  catch ( ... )
  {
  }
}
