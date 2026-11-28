/*
 * XREFs of ??$_Med3@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@00V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0CA4
 * Callers:
 *     ??$_Median@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@00V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0CF0 (--$_Median@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Med3<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
        unsigned __int64 *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r8

  v5 = *a1;
  v6 = *a2;
  if ( *(_QWORD *)(*a2 + 24) < *(_QWORD *)(v5 + 24) )
  {
    *a2 = v5;
    *a1 = v6;
  }
  result = *a2;
  v8 = *a3;
  if ( *(_QWORD *)(*a3 + 24) < *(_QWORD *)(*a2 + 24) )
  {
    *a3 = result;
    *a2 = v8;
    result = *(_QWORD *)(*a1 + 24);
    if ( *(_QWORD *)(v8 + 24) < result )
    {
      *a2 = *a1;
      *a1 = v8;
    }
  }
  return result;
}
