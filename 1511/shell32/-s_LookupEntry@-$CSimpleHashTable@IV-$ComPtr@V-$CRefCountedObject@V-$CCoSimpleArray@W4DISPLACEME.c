/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1805C0234
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@PEAV234@@Z @ 0x1805BF8D8 (-_AddUpdateItem@-$CSimpleHashTable@IV-$ComPtr@V-$CRefCountedObject@V-$CCoSimpleArray@W4DISPLACEM.c)
 *     ?_RehashTable@?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805BFF5C (-_RehashTable@-$CSimpleHashTable@IV-$ComPtr@V-$CRefCountedObject@V-$CCoSimpleArray@W4DISPLACEMEN.c)
 *     ?DisplaceItemsFromRect@CItemLayoutChainDisplacement@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C9B70 (-DisplaceItemsFromRect@CItemLayoutChainDisplacement@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800C5CD4 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>>>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = CalculateZobelHash(a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 16LL * v5);
    if ( *v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *v8 == 1 && v8[1] == *(_DWORD *)a3 )
      return v6 + 16LL * v5;
    v5 = (v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 16LL * v5;
}
