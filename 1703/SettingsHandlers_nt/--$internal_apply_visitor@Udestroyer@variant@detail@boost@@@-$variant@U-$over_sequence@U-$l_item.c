/*
 * XREFs of ??$internal_apply_visitor@Udestroyer@variant@detail@boost@@@?$variant@U?$over_sequence@U?$l_item@U?$long_@$05@mpl@boost@@UValueReader@bond@@U?$list5@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@V?$JSONReader@VInputBuffer@bond@@@2@V?$JsonPrettyReader@VInputBuffer@bond@@@2@@23@@mpl@boost@@@0detail@boost@@Uvoid_@023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@@boost@@AEAAXAEAUdestroyer@variant@detail@1@@Z @ 0x1800DD834
 * Callers:
 *     ??$Parse@XV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x180200258 (--$Parse@XV-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldValiadator@U.c)
 *     ??$Parse@XV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x180200320 (--$Parse@XV-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialC.c)
 *     ??$Parse@XV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802003E8 (--$Parse@XV-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$RequiredFieldValiadator@URa.c)
 *     ??$Parse@XV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802004B0 (--$Parse@XV-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialCont.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1800E3454 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$JsonPrettyReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1800E34F8 (--1-$JsonPrettyReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 */

__int64 __fastcall boost::variant<boost::detail::variant::over_sequence<boost::mpl::l_item<boost::mpl::long_<6>,bond::ValueReader,boost::mpl::list5<bond::CompactBinaryReader<bond::InputBuffer>,bond::SimpleProtocolReader<bond::InputBuffer>,bond::MafiaBinaryReader<bond::InputBuffer>,bond::JSONReader<bond::InputBuffer>,bond::JsonPrettyReader<bond::InputBuffer>>>>>::internal_apply_visitor<boost::detail::variant::destroyer>(
        int *a1)
{
  int v1; // edx
  _DWORD *v2; // rcx
  int v3; // edx
  __int64 result; // rax
  volatile signed __int32 *v5; // rdi
  signed __int32 v6; // eax
  bool v7; // zf

  v1 = *a1;
  if ( *a1 < 0 )
    v1 = ~v1;
  v2 = a1 + 2;
  if ( v1 == 5 )
    return bond::JsonPrettyReader<bond::InputBuffer>::~JsonPrettyReader<bond::InputBuffer>(v2);
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      if ( (unsigned int)(v3 - 1) >= 2 )
        return bond::JSONReader<bond::InputBuffer>::~JSONReader<bond::InputBuffer>(v2);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)v2 + 1);
  if ( v5 )
  {
    v6 = _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF);
    v7 = v6 == 1;
    result = (unsigned int)(v6 - 1);
    if ( v7 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      result = (unsigned int)_InterlockedDecrement(v5 + 3);
      if ( !(_DWORD)result )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return result;
}
