/*
 * XREFs of ??1?$JsonPrettyReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802C30DC
 * Callers:
 *     ??$Parse@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@VInputBuffer@4@USchema@RadialControllerSettings@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBUSchema@RadialControllerSettings@Input@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1802B1350 (--$Parse@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$To@V-$cloud_.c)
 *     ??$Parse@XV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802B1734 (--$Parse@XV-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@VInputBuffer@2@VRun.c)
 *     ??$internal_apply_visitor@Udestroyer@variant@detail@boost@@@?$variant@U?$over_sequence@U?$l_item@U?$long_@$05@mpl@boost@@UValueReader@bond@@U?$list5@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@V?$JSONReader@VInputBuffer@bond@@@2@V?$JsonPrettyReader@VInputBuffer@bond@@@2@@23@@mpl@boost@@@0detail@boost@@Uvoid_@023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@@boost@@AEAAXAEAUdestroyer@variant@detail@1@@Z @ 0x1802BE0B0 (--$internal_apply_visitor@Udestroyer@variant@detail@boost@@@-$variant@U-$over_sequence@U-$l_item.c)
 *     ??0?$bonded@XU?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@_N@Z @ 0x1802C1454 (--0-$bonded@XU-$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@U-$ProtocolReader@VInputBuf.c)
 *     ??1?$ProtocolReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802C319C (--1-$ProtocolReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3740 (--1-$bonded@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U-$ProtocolR.c)
 *     ??1?$bonded@XU?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3A44 (--1-$bonded@XU-$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::JsonPrettyReader<bond::InputBuffer>::~JsonPrettyReader<bond::InputBuffer>(
        bond::JsonPrettyReader<bond::InputBuffer> *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rbx

  pi = this->m_document.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedDecrement(&pi->use_count_) )
    {
      pi->dispose(pi);
      if ( !_InterlockedDecrement(&pi->weak_count_) )
        pi->destroy(pi);
    }
  }
  v3 = this->m_input.m_blob.m_buffer.pn.pi_;
  if ( v3 && !_InterlockedDecrement(&v3->use_count_) )
  {
    v3->dispose(v3);
    if ( !_InterlockedDecrement(&v3->weak_count_) )
      v3->destroy(v3);
  }
}
