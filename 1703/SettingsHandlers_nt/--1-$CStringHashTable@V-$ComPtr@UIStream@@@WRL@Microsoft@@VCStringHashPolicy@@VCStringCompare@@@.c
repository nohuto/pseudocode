/*
 * XREFs of ??1?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18019C1C4
 * Callers:
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper_::_1_::dtor$0 @ 0x18019C158 (_TileDataLayerItemWrappers--TDLViewInfoHelper--TDLViewInfoHelper_--_1_--dtor$0.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18019C254 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::_TDLViewInfoHelper_::_1_::dtor$0 @ 0x18019C2C2 (_TileDataLayerItemWrappers--TDLViewInfoHelper--_TDLViewInfoHelper_--_1_--dtor$0.c)
 *     _TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper_::_1_::dtor$1 @ 0x18027F35A (_TileDataLayerItemWrappers--TDLTileInfoHelper--TDLTileInfoHelper_--_1_--dtor$1.c)
 *     _TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper_::_1_::dtor$1_0 @ 0x18027F3FB (_TileDataLayerItemWrappers--TDLTileInfoHelper--TDLTileInfoHelper_--_1_--dtor$1_0.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18027F684 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     _TileDataLayerItemWrappers::TDLTileInfoHelper::_TDLTileInfoHelper_::_1_::dtor$1 @ 0x18027F732 (_TileDataLayerItemWrappers--TDLTileInfoHelper--_TDLTileInfoHelper_--_1_--dtor$1.c)
 * Callees:
 *     CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_dc33fa216019e7d76dd4a79e2da51a29___ @ 0x18019C090 (CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultRes.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18019C508 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>(
        __int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = &v6;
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
        v2 = CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_dc33fa216019e7d76dd4a79e2da51a29___(
               (__int64)&v7,
               (LPVOID *)(v4 + 8 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  return CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
