/*
 * XREFs of ?RuntimeClassInitialize@CItemLayoutChainDisplacement@@QEAAJPEAV?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@HW4CHAIN_DISPLACEMENT_OPTION_FLAGS@@@Z @ 0x1805CA060
 * Callers:
 *     ??$MakeAndInitialize@VCItemLayoutChainDisplacement@@V1@PEAV?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@HW4CHAIN_DISPLACEMENT_OPTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCItemLayoutChainDisplacement@@$$QEAPEAV?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@$$QEAH$$QEAW4CHAIN_DISPLACEMENT_OPTION_FLAGS@@@Z @ 0x1805BE0B0 (--$MakeAndInitialize@VCItemLayoutChainDisplacement@@V1@PEAV-$CSimpleHashTable@IV-$ComPtr@V-$CRef.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_1a9cf994b2c2819982517484e7a7669f_@@@?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1a9cf994b2c2819982517484e7a7669f_@@AEBIAEAV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@@Z @ 0x1805C97C4 (--$s_EnumAdaptor@V_lambda_1a9cf994b2c2819982517484e7a7669f_@@@-$CSimpleHashTable@IV-$ComPtr@V-$C.c)
 */

__int64 __fastcall CItemLayoutChainDisplacement::RuntimeClassInitialize(__int64 a1, __int64 a2, int a3, int a4)
{
  bool v4; // zf
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 result; // rax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a2 + 16) == 0LL;
  v13 = a1;
  v9 = 1;
  if ( !v4 )
  {
    v10 = 0;
    do
    {
      if ( v10 >= *(_DWORD *)(a2 + 4) )
        break;
      v11 = *(_QWORD *)(a2 + 16) + 16LL * v10;
      if ( *(_DWORD *)v11 == 1 )
        v9 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>>>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1a9cf994b2c2819982517484e7a7669f_>(
               &v13,
               (int *)(v11 + 4),
               (__int64 *)(v11 + 8));
      ++v10;
    }
    while ( v9 );
  }
  result = 0LL;
  *(_DWORD *)(a1 + 68) = a4;
  *(_DWORD *)(a1 + 64) = a3;
  return result;
}
