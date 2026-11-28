/*
 * XREFs of ??0?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV?$JSONReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@_N@Z @ 0x1802C142C
 * Callers:
 *     ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B7B98 (--$ReadFields@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValia_ea_1802B7B98.c)
 *     ??$ReadFields@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1802B8CD8 (--$ReadFields@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Window_ea_1802B8CD8.c)
 *     ??$ReadFields@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1802B9188 (--$ReadFields@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Window_ea_1802B9188.c)
 * Callees:
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 */

void __fastcall bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::bonded<void,bond::JSONReader<bond::InputBuffer> &>(
        bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &> *this,
        bond::SimpleProtocolReader<bond::InputBuffer> *data,
        const bond::RuntimeSchema *schema,
        bool base)
{
  this->m_data = data;
  this->m_skip = 1;
  this->m_base = base;
  bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)&this->m_schema, schema);
}
