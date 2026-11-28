/*
 * XREFs of ?_Assign_rv@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z @ 0x1800530D8
 * Callers:
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801389A0 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<unsigned short>::_Assign_rv(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  result = 0LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  return result;
}
