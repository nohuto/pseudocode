/*
 * XREFs of ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x18020A8F8
 * Callers:
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x18020AABC (--$Skip@URadialControllerActionsCache@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@b.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18020AE70 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActionsCach.c)
 * Callees:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB5F0 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 */

__int64 __fastcall bond::SimpleProtocolReader<bond::InputBuffer>::Skip<Windows::Data::Input::RadialControllerActionsCache>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 32);
  *(_BYTE *)(a2 + 40) = 0;
  bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(v2);
  bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(v2);
  return bond::Skip<std::wstring,bond::SimpleProtocolReader<bond::InputBuffer>>(v2);
}
