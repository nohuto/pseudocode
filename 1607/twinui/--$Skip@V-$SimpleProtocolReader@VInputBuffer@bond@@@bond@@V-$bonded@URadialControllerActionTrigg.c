/*
 * XREFs of ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1803B6464
 * Callers:
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C116C (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInpu.c)
 * Callees:
 *     ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B69B8 (--$Skip@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@.c)
 */

__int64 __fastcall bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  try
  {
    *(_BYTE *)(a2 + 40) = 0;
    v2 = *(_QWORD *)(a2 + 32);
    bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(v2);
    bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(v2);
    result = bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(v2);
  }
  catch ( ... )
  {
  }
  return result;
}
