/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@PEAV234@@Z @ 0x180039BA4
 * Callers:
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x180038FFC (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x18007FD50 (-s_LookupEntry@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHash.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802ED5A8 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805650EC (-_RehashTable@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHashP.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  int v4; // edi
  _QWORD *v5; // rsi
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  _DWORD *v12; // rsi
  __int64 v13; // rcx

  v4 = 0;
  v5 = a1 + 4;
  if ( !*((_QWORD *)a1 + 2) )
  {
    v9 = (unsigned int)a1[1];
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x10uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 0x40u, 16 * v9, (void **)a1 + 2);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = (unsigned int)a1[1];
    if ( *a1 > a1[1] >> 1 )
    {
      v10 = (unsigned int)(2 * v10 - 1);
    }
    else if ( a1[2] <= (unsigned int)v10 >> 2 )
    {
      goto LABEL_7;
    }
    v4 = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v10);
LABEL_7:
    if ( v4 >= 0 )
    {
      v11 = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              (unsigned int)a1[1],
              a3);
      v12 = (_DWORD *)v11;
      if ( *(_DWORD *)v11 == 1 )
      {
        v4 = 0;
        Microsoft::WRL::ComPtr<IPropertyStore>::operator=(v11 + 8, a4);
      }
      else
      {
        if ( *(_DWORD *)v11 == 2 )
          --a1[2];
        *(_DWORD *)(v11 + 4) = *a3;
        v13 = *a4;
        *(_QWORD *)(v11 + 8) = *a4;
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        *v12 = 1;
        ++*a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
