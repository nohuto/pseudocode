/*
 * XREFs of ??$_Median@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@00V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x18017133C
 * Callers:
 *     ??$_Unguarded_partition@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YA?AU?$pair@PEAPEAVUDPEntry@@PEAPEAV1@@0@PEAPEAVUDPEntry@@0V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x180171FF0 (--$_Unguarded_partition@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YA-AU.c)
 * Callees:
 *     ??$_Med3@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@00V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x1801710C0 (--$_Med3@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@.c)
 */

__int64 __fastcall std::_Median<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v3; // r14
  __int64 *v4; // r15
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 *v8; // rbp

  v3 = a3;
  v4 = a2;
  v5 = a3 - a1;
  if ( v5 > 40 )
  {
    v6 = 8 * ((v5 + 1) / 8);
    v7 = 16 * ((v5 + 1) / 8);
    v8 = &a1[(unsigned __int64)v6 / 8];
    std::_Med3<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
      a1,
      &a1[(unsigned __int64)v6 / 8],
      &a1[(unsigned __int64)v7 / 8]);
    std::_Med3<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
      &v4[v6 / 0xFFFFFFFFFFFFFFF8uLL],
      v4,
      &v4[(unsigned __int64)v6 / 8]);
    std::_Med3<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
      &v3[v7 / 0xFFFFFFFFFFFFFFF8uLL],
      &v3[v6 / 0xFFFFFFFFFFFFFFF8uLL],
      v3);
    a3 = &v3[v6 / 0xFFFFFFFFFFFFFFF8uLL];
    a2 = v4;
    a1 = v8;
  }
  return std::_Med3<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(a1, a2, a3);
}
