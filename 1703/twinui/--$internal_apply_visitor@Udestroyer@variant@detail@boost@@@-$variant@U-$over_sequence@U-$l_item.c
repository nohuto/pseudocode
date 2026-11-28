/*
 * XREFs of ??$internal_apply_visitor@Udestroyer@variant@detail@boost@@@?$variant@U?$over_sequence@U?$l_item@U?$long_@$05@mpl@boost@@UValueReader@bond@@U?$list5@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@V?$JSONReader@VInputBuffer@bond@@@2@V?$JsonPrettyReader@VInputBuffer@bond@@@2@@23@@mpl@boost@@@0detail@boost@@Uvoid_@023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@@boost@@AEAAXAEAUdestroyer@variant@detail@1@@Z @ 0x1802BE0B0
 * Callers:
 *     ??$Parse@XV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802B14DC (--$Parse@XV-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldValiadator@U.c)
 *     ??$Parse@XV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802B15A4 (--$Parse@XV-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialC.c)
 *     ??$Parse@XV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802B166C (--$Parse@XV-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialCont.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802C3038 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$JsonPrettyReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802C30DC (--1-$JsonPrettyReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 */

void __fastcall boost::variant<boost::detail::variant::over_sequence<boost::mpl::l_item<boost::mpl::long_<6>,bond::ValueReader,boost::mpl::list5<bond::CompactBinaryReader<bond::InputBuffer>,bond::SimpleProtocolReader<bond::InputBuffer>,bond::MafiaBinaryReader<bond::InputBuffer>,bond::JSONReader<bond::InputBuffer>,bond::JsonPrettyReader<bond::InputBuffer>>>>>::internal_apply_visitor<boost::detail::variant::destroyer>(
        boost::variant<boost::detail::variant::over_sequence<boost::mpl::l_item<boost::mpl::long_<6>,bond::ValueReader,boost::mpl::list5<bond::CompactBinaryReader<bond::InputBuffer>,bond::SimpleProtocolReader<bond::InputBuffer>,bond::MafiaBinaryReader<bond::InputBuffer>,bond::JSONReader<bond::InputBuffer>,bond::JsonPrettyReader<bond::InputBuffer> > > >> *this,
        boost::detail::variant::destroyer *visitor)
{
  int which; // edx
  bond::JsonPrettyReader<bond::InputBuffer> *p_storage; // rcx
  int v4; // edx
  volatile signed __int32 *pi; // rdi

  which = this->which_;
  if ( this->which_ < 0 )
    which = ~which;
  p_storage = (bond::JsonPrettyReader<bond::InputBuffer> *)&this->storage_;
  if ( which == 5 )
  {
    bond::JsonPrettyReader<bond::InputBuffer>::~JsonPrettyReader<bond::InputBuffer>(p_storage);
  }
  else if ( which && (v4 = which - 1) != 0 && (unsigned int)(v4 - 1) >= 2 )
  {
    bond::JSONReader<bond::InputBuffer>::~JSONReader<bond::InputBuffer>((bond::JSONReader<bond::InputBuffer> *)p_storage);
  }
  else
  {
    pi = (volatile signed __int32 *)p_storage->m_input.m_blob.m_buffer.pn.pi_;
    if ( pi && _InterlockedExchangeAdd(pi + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 8LL))(pi);
      if ( !_InterlockedDecrement(pi + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
    }
  }
}
