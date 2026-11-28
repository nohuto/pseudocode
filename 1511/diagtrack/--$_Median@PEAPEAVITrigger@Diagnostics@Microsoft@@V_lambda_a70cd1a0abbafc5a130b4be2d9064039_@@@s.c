/*
 * XREFs of ??$_Median@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@00V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0CF0
 * Callers:
 *     ??$_Unguarded_partition@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YA?AU?$pair@PEAPEAVITrigger@Diagnostics@Microsoft@@PEAPEAV123@@0@PEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0DAC (--$_Unguarded_partition@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2.c)
 * Callees:
 *     ??$_Med3@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@00V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0CA4 (--$_Med3@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std.c)
 */

unsigned __int64 __fastcall std::_Median<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
        unsigned __int64 *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v3; // rbp
  __int64 v4; // rax
  unsigned __int64 *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 *v8; // rsi
  unsigned __int64 *v9; // rdx

  v3 = a3;
  v4 = a3 - a1;
  v5 = a2;
  if ( v4 > 40 )
  {
    v6 = 8 * ((v4 + 1) / 8);
    v7 = 16 * ((v4 + 1) / 8);
    v8 = &a1[(unsigned __int64)v6 / 8];
    std::_Med3<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
      a1,
      &a1[(unsigned __int64)v6 / 8],
      &a1[(unsigned __int64)v7 / 8]);
    std::_Med3<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
      &v5[v6 / 0xFFFFFFFFFFFFFFF8uLL],
      v5,
      &v5[(unsigned __int64)v6 / 8]);
    std::_Med3<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
      &v3[v7 / 0xFFFFFFFFFFFFFFF8uLL],
      &v3[v6 / 0xFFFFFFFFFFFFFFF8uLL],
      v3);
    a3 = v9;
    a2 = v5;
    a1 = v8;
  }
  return std::_Med3<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(a1, a2, a3);
}
