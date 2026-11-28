/*
 * XREFs of ??R?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@QEAA_KXZ @ 0x18004A87C
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     ?_Refill_lower@?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@IEAAXXZ @ 0x18004D024 (-_Refill_lower@-$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPP.c)
 */

unsigned __int64 __fastcall std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::operator()(
        unsigned int *a1,
        __int64 a2)
{
  __int64 v2; // r10
  unsigned int *v3; // r8
  _DWORD *v4; // r9
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v2 = 312LL;
  v3 = a1;
  if ( *a1 == 312 )
  {
    v4 = a1 + 4;
    do
    {
      v5 = (unsigned int)(*v4 ^ *(v4 - 2));
      v4 += 2;
      LODWORD(v5) = v5 & 0x7FFFFFFF;
      *((_QWORD *)v4 + 310) = ((*((_QWORD *)v4 - 2) ^ v5) >> 1) ^ *((_QWORD *)v4 + 154) ^ -(__int64)(((*((_BYTE *)v4 - 16) ^ (unsigned __int8)v5) & 1) != 0) & 0xB5026F5AA96619E9uLL;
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
  v6 = *v3;
  v7 = *(_QWORD *)&v3[2 * v6 + 2];
  *v3 = v6 + 1;
  v8 = (v7 >> 29) & *((_QWORD *)v3 + 625) ^ v7;
  v9 = (((((v8 & 0x38EB3FFFF6D3LL) << 17) ^ v8) & 0xFFFFFFFFFFFFBF77uLL) << 37) ^ ((v8 & 0x38EB3FFFF6D3LL) << 17) ^ v8;
  return v9 ^ (v9 >> 43);
}
