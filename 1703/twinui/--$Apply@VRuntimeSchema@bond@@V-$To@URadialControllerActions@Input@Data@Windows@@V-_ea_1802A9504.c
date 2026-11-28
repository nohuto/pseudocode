/*
 * XREFs of ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1802A9504
 * Callers:
 *     ??$Parse@XV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802B15A4 (--$Parse@XV-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialC.c)
 *     ??$ReadFields@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1802B8CD8 (--$ReadFields@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Window_ea_1802B8CD8.c)
 * Callees:
 *     ??$Read@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B24E8 (--$Read@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadat_ea_1802B24E8.c)
 *     ?ReadStructBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C85EC (-ReadStructBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C8648 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 */

bool __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
        bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> *this,
        const bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions> > *transform,
        const bond::RuntimeSchema *schema)
{
  bond::JSONReader<bond::InputBuffer>::ReadStructBegin(this->m_input);
  LOBYTE(transform) = bond::detail::ParserInheritance<bond::JSONReader<bond::InputBuffer> &,bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
                        this,
                        schema,
                        transform);
  bond::JSONReader<bond::InputBuffer>::ReadStructEnd(this->m_input);
  return (char)transform;
}
