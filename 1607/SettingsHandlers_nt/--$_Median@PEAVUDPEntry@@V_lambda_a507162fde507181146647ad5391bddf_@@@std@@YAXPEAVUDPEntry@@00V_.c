/*
 * XREFs of ??$_Median@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@00V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x180140E60
 * Callers:
 *     ??$_Unguarded_partition@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YA?AU?$pair@PEAVUDPEntry@@PEAV1@@0@PEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x1801413A0 (--$_Unguarded_partition@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YA-AU-$p.c)
 * Callees:
 *     ??$_Med3@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@00V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x180140D60 (--$_Med3@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@00V_la.c)
 */

void __fastcall std::_Median<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbp

  v4 = a3;
  v5 = (a3 - a1) / 104;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 104 * v6;
    v8 = 208 * v6;
    v9 = 104 * v6 + a1;
    std::_Med3<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_>(a1, v9, 208 * v6 + a1);
    std::_Med3<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_>(a2 - v7, a2, v7 + a2);
    std::_Med3<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_>(v4 - v8, v4 - v7, v4);
    a3 = v4 - v7;
    a1 = v9;
  }
  std::_Med3<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_>(a1, a2, a3);
}
