/*
 * XREFs of ?UnregisterInternalCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805C2DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805C31A0 (-_FreeBucket@-$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V-$ComPtr@UIItemLayoutResolverC.c)
 *     ?_EnsureSet@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1805CC118 (-_EnsureSet@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompare@U.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V?$ComPtr@UIItemLayoutResolverInternalCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverInternalCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverInternalCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805CC994 (-s_LookupEntry@-$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V-$ComPtr@UIItemLayou.c)
 */

__int64 __fastcall CItemLayoutResolver::UnregisterInternalCallback(
        CItemLayoutResolver *this,
        struct IItemLayoutResolverInternalCallback *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  __int64 v4; // rax
  struct IItemLayoutResolverInternalCallback *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (char *)this + 184;
  result = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 184);
  if ( (int)result >= 0 )
  {
    v4 = CSimpleHashTable<IItemLayoutResolverInternalCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverInternalCallback>,CDefaultHashPolicy<IItemLayoutResolverInternalCallback *>,CDefaultKeyCompare<IItemLayoutResolverInternalCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *((_QWORD *)v2 + 2),
           *((unsigned int *)v2 + 1),
           &v5);
    return (unsigned int)CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                           v2,
                           v4) == 0
         ? 0x8002802B
         : 0;
  }
  return result;
}
