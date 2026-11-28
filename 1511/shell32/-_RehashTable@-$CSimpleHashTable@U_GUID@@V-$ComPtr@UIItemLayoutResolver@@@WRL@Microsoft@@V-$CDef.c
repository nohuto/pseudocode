/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@U_GUID@@V?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805C3530
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@V?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@PEAV345@@Z @ 0x1805C2F94 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@V-$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V-$CD.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@V?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C38DC (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@V-$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@V-$CDe.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,Microsoft::WRL::ComPtr<IItemLayoutResolver>,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int v4; // ebp
  void *v5; // r15
  unsigned int i; // esi
  _OWORD *v7; // rdi
  _OWORD *v8; // rax
  void *v10; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x20uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)a1, 64, 32LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 32LL * i);
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = (_OWORD *)CSimpleHashTable<_GUID,Microsoft::WRL::ComPtr<IItemLayoutResolver>,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                           v5,
                           a2,
                           (char *)v7 + 4);
          *v8 = *v7;
          v8[1] = v7[1];
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}
