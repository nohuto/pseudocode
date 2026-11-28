/*
 * XREFs of ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1801F4420
 * Callers:
 *     ??$DeserializeMapElements@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801F9BA8 (--$DeserializeMapElements@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocato_ea_1801F9BA8.c)
 *     ??$Parse@XV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802003E8 (--$Parse@XV-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$RequiredFieldValiadator@URa.c)
 * Callees:
 *     ?ReadStructBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800E8FAC (-ReadStructBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800E9008 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ??$Read@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@2@@Z @ 0x180201E0C (--$Read@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$RequiredFieldVal_ea_180201E0C.c)
 */

char __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  bond::JSONReader<bond::InputBuffer>::ReadStructBegin(*a1);
  LOBYTE(a2) = bond::detail::ParserInheritance<bond::JSONReader<bond::InputBuffer> &,bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>>(
                 a1,
                 a3,
                 a2);
  bond::JSONReader<bond::InputBuffer>::ReadStructEnd(*a1);
  return a2;
}
