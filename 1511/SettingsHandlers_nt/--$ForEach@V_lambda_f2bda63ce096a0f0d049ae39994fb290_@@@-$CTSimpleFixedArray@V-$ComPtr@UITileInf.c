/*
 * XREFs of ??$ForEach@V_lambda_f2bda63ce096a0f0d049ae39994fb290_@@@?$CTSimpleFixedArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEBAXV_lambda_f2bda63ce096a0f0d049ae39994fb290_@@@Z @ 0x18026DF38
 * Callers:
 *     _lambda_4723b91f2a6c75f141a6b9ec56116858_::operator() @ 0x18026EA44 (_lambda_4723b91f2a6c75f141a6b9ec56116858_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_f2bda63ce096a0f0d049ae39994fb290_::operator() @ 0x18026F41C (_lambda_f2bda63ce096a0f0d049ae39994fb290_--operator().c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITileInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::ForEach<_lambda_f2bda63ce096a0f0d049ae39994fb290_>(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v7 = *(_QWORD *)(*a1 + 8 * i);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    result = lambda_f2bda63ce096a0f0d049ae39994fb290_::operator()(a2, v5, &v7);
  }
  return result;
}
