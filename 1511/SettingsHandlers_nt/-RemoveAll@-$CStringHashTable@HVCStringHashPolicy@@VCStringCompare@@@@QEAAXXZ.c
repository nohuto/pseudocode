/*
 * XREFs of ?RemoveAll@?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ @ 0x1802038A0
 * Callers:
 *     ??1?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x180201A7C (--1-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180201AB8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x18026F744 (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_575b7a8b5d300377fa976952b17756c3_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_575b7a8b5d300377fa976952b17756c3_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18017AE58 (--$s_EnumAdaptor@V_lambda_575b7a8b5d300377fa976952b17756c3_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180203848 (-RemoveAll@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@V.c)
 */

void __fastcall CStringHashTable<int,CStringHashPolicy,CStringCompare>::RemoveAll(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdi
  __int64 v4; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF
  char *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = &v5;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_575b7a8b5d300377fa976952b17756c3_>(
               (__int64)&v6,
               (LPVOID *)(v4 + 8 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
