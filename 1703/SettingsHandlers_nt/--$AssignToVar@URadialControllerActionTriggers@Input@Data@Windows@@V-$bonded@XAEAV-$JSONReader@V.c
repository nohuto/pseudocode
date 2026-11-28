/*
 * XREFs of ??$AssignToVar@URadialControllerActionTriggers@Input@Data@Windows@@V?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@@To@detail@bond@@IEBAXAEAURadialControllerActionTriggers@Input@Data@Windows@@AEBV?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@Z @ 0x1801F4820
 * Callers:
 *     ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x18020879C (--$ReadFields@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValia_ea_18020879C.c)
 * Callees:
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1801F4308 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Wind_ea_1801F4308.c)
 */

char __fastcall bond::detail::To::AssignToVar<Windows::Data::Input::RadialControllerActionTriggers,bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v3; // al
  _QWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+38h] [rbp-20h]

  v6 = *(_QWORD *)a3;
  v3 = *(_BYTE *)(a3 + 9);
  v5[1] = a2;
  *(_BYTE *)(a3 + 8) = 0;
  v7 = v3;
  return bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
           &v6,
           (__int64)v5,
           a3 + 16);
}
