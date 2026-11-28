/*
 * XREFs of ??R?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@QEAA_KXZ @ 0x18007B998
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?_Get_bits@?$_Rng_from_urng@GV?$mersenne_twister_engine@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0FFFFFFFFFFFFFFFF@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@$0FIFBPECNEMJFHPCN@@std@@@std@@AEAA_KXZ @ 0x18007B974 (-_Get_bits@-$_Rng_from_urng@GV-$mersenne_twister_engine@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOG.c)
 * Callees:
 *     ?_Refill_upper@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x18007BA1C (-_Refill_upper@-$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPP.c)
 *     ?_Refill_lower@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x1800D5E5C (-_Refill_lower@-$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPP.c)
 */

unsigned __int64 __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::operator()(
        unsigned int *a1)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  if ( *a1 == 312 )
  {
    std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_upper();
  }
  else if ( *a1 >= 0x270 )
  {
    std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_lower();
  }
  v2 = *a1;
  v3 = *(_QWORD *)&a1[2 * v2 + 2];
  *a1 = v2 + 1;
  v4 = (v3 >> 29) & *((_QWORD *)a1 + 625) ^ v3;
  v5 = (((((v4 & 0x38EB3FFFF6D3LL) << 17) ^ v4) & 0xFFFFFFFFFFFFBF77uLL) << 37) ^ ((v4 & 0x38EB3FFFF6D3LL) << 17) ^ v4;
  return v5 ^ (v5 >> 43);
}
