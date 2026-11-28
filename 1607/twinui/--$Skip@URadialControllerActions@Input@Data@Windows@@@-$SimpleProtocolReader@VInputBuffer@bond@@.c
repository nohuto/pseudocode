/*
 * XREFs of ??$Skip@URadialControllerActions@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1803B5E74
 * Callers:
 *     ??$Skip@URadialControllerActions@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1803B6080 (--$Skip@URadialControllerActions@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@bond@@.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1803B64C0 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActions@Inp.c)
 * Callees:
 *     ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B5CB4 (--$Skip@MV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 *     ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B69B8 (--$Skip@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@.c)
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C116C (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInpu.c)
 */

__int64 __fastcall bond::SimpleProtocolReader<bond::InputBuffer>::Skip<Windows::Data::Input::RadialControllerActions>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]
  __int16 v6; // [rsp+48h] [rbp-10h]

  v2 = *(_QWORD *)(a2 + 32);
  *(_BYTE *)(a2 + 40) = 0;
  bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(v2);
  bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(v2);
  bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(v2);
  v5 = v2;
  v6 = 1;
  memset(v4, 0, sizeof(v4));
  return bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::SimpleProtocolReader<bond::InputBuffer> &>(v4);
}
