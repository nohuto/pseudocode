/*
 * XREFs of ?UnknownProtocolException@bond@@YAXXZ @ 0x1803CC17C
 * Callers:
 *     ??$NextProtocol@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@VInputBuffer@bond@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@4@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAVInputBuffer@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803AE828 (--$NextProtocol@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@VInputBu.c)
 *     ??$NextProtocol@VInputBuffer@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEBVRuntimeSchema@1@AEAVInputBuffer@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1803AEC08 (--$NextProtocol@VInputBuffer@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$.c)
 *     ??$NextProtocol@VInputBuffer@bond@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEBVRuntimeSchema@1@AEAVInputBuffer@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1803AF078 (--$NextProtocol@VInputBuffer@bond@@V-$To@URadialControllerActions@Input@Data@Windows@@V-$Require.c)
 *     ??$NextProtocol@VInputBuffer@bond@@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@2@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEBVRuntimeSchema@1@AEAVInputBuffer@1@AEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x1803AF4E8 (--$NextProtocol@VInputBuffer@bond@@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1803BE7AC (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x1803BFD9C (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1803C2D4C (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::UnknownProtocolException(bond *this)
{
  _QWORD *v1; // rax
  __int64 v2; // rax
  _QWORD pExceptionObject[7]; // [rsp+28h] [rbp-4A0h] BYREF
  _QWORD v4[138]; // [rsp+60h] [rbp-468h] BYREF

  v1 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v4);
  v2 = bond::detail::basic_string_stream<1024>::operator<<((__int64)v1, "Unmarshaling failed: unsupported protocol");
  bond::Exception::Exception((bond::Exception *)pExceptionObject, *(char **)(v2 + 1048));
  pExceptionObject[0] = &bond::CoreException::`vftable';
  throw (bond::CoreException *)pExceptionObject;
}
