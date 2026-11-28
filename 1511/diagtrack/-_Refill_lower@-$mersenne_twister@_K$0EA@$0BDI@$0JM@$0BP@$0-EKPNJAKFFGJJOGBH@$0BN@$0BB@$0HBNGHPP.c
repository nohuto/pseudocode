/*
 * XREFs of ?_Refill_lower@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x1800D5E5C
 * Callers:
 *     ??R?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@QEAA_KXZ @ 0x18007B998 (--R-$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_lower(
        __int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // r11
  unsigned __int64 v3; // rdx
  __int64 v4; // r10
  __int64 v5; // r11
  unsigned __int64 v6; // rdx
  unsigned __int64 result; // rax

  v1 = a1 + 2504;
  v2 = 156LL;
  do
  {
    v3 = *(_QWORD *)v1 ^ (*(_DWORD *)(v1 + 8) ^ *(_DWORD *)v1) & 0x7FFFFFFF;
    v1 += 8LL;
    *(_QWORD *)(v1 - 2504) = -(__int64)((v3 & 1) != 0) & 0xB5026F5AA96619E9uLL ^ (v3 >> 1) ^ *(_QWORD *)(v1 + 1240);
    --v2;
  }
  while ( v2 );
  v4 = a1 + 3752;
  v5 = 155LL;
  do
  {
    v6 = *(_QWORD *)v4 ^ (*(_DWORD *)(v4 + 8) ^ *(_DWORD *)v4) & 0x7FFFFFFF;
    v4 += 8LL;
    *(_QWORD *)(v4 - 2504) = -(__int64)((v6 & 1) != 0) & 0xB5026F5AA96619E9uLL ^ (v6 >> 1) ^ *(_QWORD *)(v4 - 3752);
    --v5;
  }
  while ( v5 );
  result = -(__int64)((*(_BYTE *)(a1 + 8) & 1) != 0) & 0xB5026F5AA96619E9uLL ^ ((*(_QWORD *)(a1 + 4992) ^ (unsigned __int64)((*(_DWORD *)(a1 + 8) ^ *(_DWORD *)(a1 + 4992)) & 0x7FFFFFFF)) >> 1) ^ *(_QWORD *)(a1 + 1248);
  *(_QWORD *)(a1 + 2496) = result;
  *(_DWORD *)a1 = 0;
  return result;
}
