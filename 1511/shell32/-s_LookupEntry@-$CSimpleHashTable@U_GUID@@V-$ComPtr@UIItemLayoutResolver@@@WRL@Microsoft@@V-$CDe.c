/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@V?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C38DC
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@V?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@PEAV345@@Z @ 0x1805C2F94 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@V-$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V-$CD.c)
 *     ?_RehashTable@?$CSimpleHashTable@U_GUID@@V?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805C3530 (-_RehashTable@-$CSimpleHashTable@U_GUID@@V-$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V-$CDef.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800C5CD4 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,Microsoft::WRL::ComPtr<IItemLayoutResolver>,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rcx

  v5 = CalculateZobelHash((unsigned __int8 *)a3, 0x10uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = v6 + 32LL * v5;
    if ( *(_DWORD *)v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *(_DWORD *)v8 == 1 )
    {
      v9 = *(_QWORD *)(v8 + 4) - *(_QWORD *)a3;
      if ( !v9 )
        v9 = *(_QWORD *)(v8 + 12) - *(_QWORD *)(a3 + 8);
      if ( !v9 )
        return v6 + 32LL * v5;
    }
    v5 = (v5 + 1) % a2;
  }
  if ( *(_DWORD *)v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 32LL * v5;
}
