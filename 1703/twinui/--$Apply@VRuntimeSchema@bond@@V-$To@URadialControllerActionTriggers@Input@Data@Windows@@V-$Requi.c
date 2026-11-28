/*
 * XREFs of ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1802A9438
 * Callers:
 *     ??$Parse@XV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802B14DC (--$Parse@XV-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldValiadator@U.c)
 *     ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B6F80 (--$ReadFields@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@URad.c)
 *     ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B793C (--$ReadFields@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URadial.c)
 * Callees:
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x1802C85C8 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 */

bool __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &> *this,
        const bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers> > *transform,
        const bond::RuntimeSchema *schema)
{
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(this->m_input, this->m_base);
  return bond::detail::ParserInheritance<bond::CompactBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
           this,
           schema,
           transform);
}
