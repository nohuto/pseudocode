/*
 * XREFs of ??$_Make_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@PEA_J0@Z @ 0x1800D0C20
 * Callers:
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800664C4 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@s.c)
 * Callees:
 *     ??$_Adjust_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@_J1$$QEAPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0B70 (--$_Adjust_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4b.c)
 */

__int64 std::_Make_heap<Microsoft::Diagnostics::ITrigger * *,__int64,Microsoft::Diagnostics::ITrigger *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v4 = (a2 - a1) >> 3;
  result = v4 / 2;
  for ( i = v4 / 2;
        i > 0;
        result = std::_Adjust_heap<Microsoft::Diagnostics::ITrigger * *,__int64,Microsoft::Diagnostics::ITrigger *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
                   a1,
                   i,
                   v4,
                   (__int64 *)va) )
  {
    --i;
    v7 = *(_QWORD *)(a1 + 8 * i);
  }
  return result;
}
