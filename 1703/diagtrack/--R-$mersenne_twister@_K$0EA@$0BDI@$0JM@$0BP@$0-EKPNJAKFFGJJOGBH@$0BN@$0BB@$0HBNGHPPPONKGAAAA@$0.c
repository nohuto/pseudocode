/*
 * XREFs of ??R?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@QEAA_KXZ @ 0x18006CC58
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?_Refill_lower@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x1800D6D74 (-_Refill_lower@-$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPP.c)
 */

unsigned __int64 __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::operator()(
        unsigned int *a1,
        __int64 a2)
{
  __int64 v2; // r10
  unsigned int *v3; // r8
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  _DWORD *v9; // r9
  unsigned __int64 v10; // rdx

  v2 = 312LL;
  v3 = a1;
  if ( *a1 == 312 )
  {
    v9 = a1 + 4;
    do
    {
      v10 = (unsigned int)(*v9 ^ *(v9 - 2));
      v9 += 2;
      LODWORD(v10) = v10 & 0x7FFFFFFF;
      *((_QWORD *)v9 + 310) = ((*((_QWORD *)v9 - 2) ^ v10) >> 1) ^ *((_QWORD *)v9 + 154) ^ -(__int64)(((*((_BYTE *)v9 - 16) ^ (unsigned __int8)v10) & 1) != 0) & 0xB5026F5AA96619E9uLL;
      --v2;
    }
    while ( v2 );
  }
  else if ( *a1 >= 0x270 )
  {
    std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::_Refill_lower(
      a1,
      a2,
      a1);
  }
  v4 = *v3;
  v5 = *(_QWORD *)&v3[2 * v4 + 2];
  *v3 = v4 + 1;
  v6 = (v5 >> 29) & *((_QWORD *)v3 + 625) ^ v5;
  v7 = (((((v6 & 0x38EB3FFFF6D3LL) << 17) ^ v6) & 0xFFFFFFFFFFFFBF77uLL) << 37) ^ ((v6 & 0x38EB3FFFF6D3LL) << 17) ^ v6;
  return v7 ^ (v7 >> 43);
}
