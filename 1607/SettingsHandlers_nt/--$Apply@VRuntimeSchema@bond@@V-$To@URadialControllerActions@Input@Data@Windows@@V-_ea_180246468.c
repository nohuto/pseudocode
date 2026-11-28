/*
 * XREFs of ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x180246468
 * Callers:
 *     ??$Deserialize@URadialControllerActions@Input@Data@Windows@@@?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEBAXAEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180248710 (--$Deserialize@URadialControllerActions@Input@Data@Windows@@@-$bonded@XAEAV-$JSONReader@VInputBu.c)
 *     ??$Parse@XV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x18024F96C (--$Parse@XV-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialC.c)
 * Callees:
 *     ??$Read@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@Z @ 0x180250D9C (--$Read@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadat_ea_180250D9C.c)
 *     ?ReadStructBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x18026DF18 (-ReadStructBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x18026DF78 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 */

char __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  bond::JSONReader<bond::InputBuffer>::ReadStructBegin(*a1);
  LOBYTE(a2) = bond::detail::ParserInheritance<bond::JSONReader<bond::InputBuffer> &,bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
                 a1,
                 a3,
                 a2);
  bond::JSONReader<bond::InputBuffer>::ReadStructEnd(*a1);
  return a2;
}
