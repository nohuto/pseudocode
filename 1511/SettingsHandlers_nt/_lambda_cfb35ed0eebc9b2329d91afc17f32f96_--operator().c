/*
 * XREFs of _lambda_cfb35ed0eebc9b2329d91afc17f32f96_::operator() @ 0x180020358
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x180021F60 (-GetMany@-$SimpleVectorIterator@PEAUIInspectable@@V-$Vector@PEAUIInspectable@@U-$DefaultEquality.c)
 * Callees:
 *     _lambda_d7e9d4a1d6ef31f63c733c45eece4543_::operator() @ 0x1800203E0 (_lambda_d7e9d4a1d6ef31f63c733c45eece4543_--operator().c)
 *     _lambda_f82922d23289ecdfbba5c83158085675_::operator() @ 0x1800204EC (_lambda_f82922d23289ecdfbba5c83158085675_--operator().c)
 */

__int64 __fastcall lambda_cfb35ed0eebc9b2329d91afc17f32f96_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rax
  unsigned __int32 v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  bool v7; // zf
  signed __int32 v8; // eax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  signed __int32 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = a1[4];
  v10[0] = &v12;
  v10[1] = a1[1];
  v10[2] = a1[2];
  v3 = a1[3];
  v12 = v1;
  v4 = *(_DWORD *)(v1 + 64);
  v10[3] = v3;
  while ( 1 )
  {
    v5 = lambda_d7e9d4a1d6ef31f63c733c45eece4543_::operator()(v10, v4, &v11);
    v6 = (unsigned int)v5;
    if ( v5 < 0 )
      break;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 64), v11, v4);
    v7 = v4 == v8;
    v4 = v8;
    if ( v7 )
      break;
    lambda_f82922d23289ecdfbba5c83158085675_::operator()(v2, v6);
  }
  return (unsigned int)v6;
}
