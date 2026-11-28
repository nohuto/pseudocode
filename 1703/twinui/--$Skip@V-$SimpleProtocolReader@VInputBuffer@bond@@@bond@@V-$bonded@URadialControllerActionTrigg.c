/*
 * XREFs of ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA098
 * Callers:
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3428 (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInpu.c)
 * Callees:
 *     ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA6A0 (--$Skip@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@.c)
 */

void __fastcall bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
        bond::SimpleProtocolReader<bond::InputBuffer> *bonded,
        const std::nothrow_t *reader,
        const std::nothrow_t *a3)
{
  bond::SimpleProtocolReader<bond::InputBuffer> *v3; // rbx
  const std::nothrow_t *v4; // rdx
  const std::nothrow_t *v5; // rdx

  try
  {
    reader[40] = 0;
    v3 = *(bond::SimpleProtocolReader<bond::InputBuffer> **)&reader[32];
    bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(v3, reader);
    bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(v3, v4);
    bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(v3, v5);
  }
  catch ( ... )
  {
  }
}
