/*
 * XREFs of ?_Refill_upper@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x18007BA1C
 * Callers:
 *     ??R?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@QEAA_KXZ @ 0x18007B998 (--R-$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_upper(
        __int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned __int64 v3; // rdx
  unsigned __int64 result; // rax

  v1 = a1 + 16;
  v2 = 312LL;
  do
  {
    v3 = (unsigned int)(*(_DWORD *)v1 ^ *(_DWORD *)(v1 - 8));
    v1 += 8LL;
    LODWORD(v3) = v3 & 0x7FFFFFFF;
    result = -(__int64)(((*(_BYTE *)(v1 - 16) ^ (unsigned __int8)v3) & 1) != 0) & 0xB5026F5AA96619E9uLL ^ ((*(_QWORD *)(v1 - 16) ^ v3) >> 1) ^ *(_QWORD *)(v1 + 1232);
    *(_QWORD *)(v1 + 2480) = result;
    --v2;
  }
  while ( v2 );
  return result;
}
