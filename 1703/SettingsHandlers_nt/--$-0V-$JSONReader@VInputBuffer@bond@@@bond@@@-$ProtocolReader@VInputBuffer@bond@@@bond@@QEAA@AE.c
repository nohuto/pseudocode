/*
 * XREFs of ??$?0V?$JSONReader@VInputBuffer@bond@@@bond@@@?$ProtocolReader@VInputBuffer@bond@@@bond@@QEAA@AEBV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1800D52E4
 * Callers:
 *     ??$NextProtocol@VInputBuffer@bond@@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@2@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBVRuntimeSchema@1@AEAVInputBuffer@1@AEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x1800D7C54 (--$NextProtocol@VInputBuffer@bond@@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVo_ea_1800D7C54.c)
 * Callees:
 *     ??0?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x1800E0A50 (--0-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall bond::ProtocolReader<bond::InputBuffer>::ProtocolReader<bond::InputBuffer>(_DWORD *a1, __int64 a2)
{
  _DWORD *v3; // rcx

  v3 = a1 + 2;
  if ( v3 )
    bond::JSONReader<bond::InputBuffer>::JSONReader<bond::InputBuffer>(v3, a2);
  *a1 = 4;
  return a1;
}
