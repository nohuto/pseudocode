/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBU_GUID@@PEAU2@@Z @ 0x180221F64
 * Callers:
 *     ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x1800E7E60 (-SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800BF7B0 (-s_LookupEntry@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800BFBD0 (-_RehashTable@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiv.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        int a2,
        const wchar_t **a3,
        _OWORD *a4)
{
  int v4; // r10d
  void **v5; // rdi
  unsigned __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rax

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v10 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v10, 0x20uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 32 * v10, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v11 = *((_DWORD *)a1 + 1);
  if ( *(_DWORD *)a1 <= v11 >> 1 )
  {
    if ( *((_DWORD *)a1 + 2) <= v11 >> 2 )
      goto LABEL_10;
  }
  else
  {
    v11 = 2 * v11 - 1;
  }
  v4 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         (__int64)a1,
         v11);
LABEL_10:
  if ( v4 >= 0 )
  {
    v12 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            (__int64)*v5,
            *((_DWORD *)a1 + 1),
            a3);
    if ( *(_DWORD *)v12 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_OWORD *)(v12 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v12 == 2 )
        --*((_DWORD *)a1 + 2);
      *(_QWORD *)(v12 + 8) = *a3;
      *(_OWORD *)(v12 + 16) = *a4;
      *(_DWORD *)v12 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
