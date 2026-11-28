/*
 * XREFs of ??$_Adjust_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@_J1$$QEAPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0B70
 * Callers:
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800664C4 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@s.c)
 *     ??$_Make_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@PEA_J0@Z @ 0x1800D0C20 (--$_Make_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Adjust_heap<Microsoft::Diagnostics::ITrigger * *,__int64,Microsoft::Diagnostics::ITrigger *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // rbx
  __int64 i; // r11
  __int64 j; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 result; // rax

  v4 = a2;
  for ( i = 2 * a2 + 2; i < a3; i = 2 * i + 2 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8 * i) + 24LL) < *(_QWORD *)(*(_QWORD *)(a1 + 8 * i - 8) + 24LL) )
      --i;
    *(_QWORD *)(a1 + 8 * v4) = *(_QWORD *)(a1 + 8 * i);
    v4 = i;
  }
  if ( i == a3 )
  {
    *(_QWORD *)(a1 + 8 * v4) = *(_QWORD *)(a1 + 8 * a3 - 8);
    v4 = a3 - 1;
  }
  for ( j = v4 - 1; ; j = v8 - 1 )
  {
    v8 = j / 2;
    if ( a2 >= v4 )
      break;
    v7 = *(_QWORD *)(a1 + 8 * v8);
    if ( *(_QWORD *)(v7 + 24) >= *(_QWORD *)(*a4 + 24) )
      break;
    *(_QWORD *)(a1 + 8 * v4) = v7;
    v4 = v8;
  }
  result = *a4;
  *(_QWORD *)(a1 + 8 * v4) = *a4;
  return result;
}
