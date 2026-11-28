/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x18020ACDC
 * Callers:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020AD2C (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuf_ea_18020AD2C.c)
 *     ??$Skip@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x18020B27C (--$Skip@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCon_ea_18020B27C.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x18020AB44 (--$Skip@URadialControllerTool@Input@Data@Windows@@@-$SimpleProtocolReader@VInputBuffer@bond@@@bo.c)
 *     ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18021479C (--1-$bonded@URadialControllerTool@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInputBuffer@bo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int64 a1)
{
  _BYTE v2[32]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v3; // [rsp+48h] [rbp-20h]
  __int16 v4; // [rsp+50h] [rbp-18h]

  memset(v2, 0, sizeof(v2));
  v3 = a1;
  v4 = 0;
  bond::SimpleProtocolReader<bond::InputBuffer>::Skip<Windows::Data::Input::RadialControllerTool>(a1, (__int64)v2);
  return bond::bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &>(v2);
}
