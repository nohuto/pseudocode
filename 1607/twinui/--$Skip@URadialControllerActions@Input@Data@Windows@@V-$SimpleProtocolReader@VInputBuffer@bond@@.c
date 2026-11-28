/*
 * XREFs of ??$Skip@URadialControllerActions@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1803B6080
 * Callers:
 *     ??$Skip@URadialControllerActions@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B60D4 (--$Skip@URadialControllerActions@Input@Data@Windows@@V-$SimpleProtocolReader@VInput_ea_1803B60D4.c)
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6860 (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadia_ea_1803B6860.c)
 * Callees:
 *     ??$Skip@URadialControllerActions@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1803B5E74 (--$Skip@URadialControllerActions@Input@Data@Windows@@@-$SimpleProtocolReader@VInputBuffer@bond@@.c)
 *     ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C125C (--1-$bonded@URadialControllerActions@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInputBuffer.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int64 a1)
{
  _BYTE v2[32]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v3; // [rsp+48h] [rbp-20h]
  __int16 v4; // [rsp+50h] [rbp-18h]

  memset(v2, 0, sizeof(v2));
  v3 = a1;
  v4 = 0;
  bond::SimpleProtocolReader<bond::InputBuffer>::Skip<Windows::Data::Input::RadialControllerActions>(a1, (__int64)v2);
  return bond::bonded<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer> &>(v2);
}
