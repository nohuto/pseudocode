/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBU_GUID@@PEAU2@@Z @ 0x180181A6C
 * Callers:
 *     ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x180039FB0 (-SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z.c)
 *     ?AddItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBU_GUID@@@Z @ 0x1801819E8 (-AddItem@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCo.c)
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18005A3A0 (-_RehashTable@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiv.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180181B48 (-s_LookupEntry@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        int a2,
        _QWORD *a3,
        _OWORD *a4)
{
  int v4; // r10d
  void **v5; // rdi
  unsigned int v10; // edx
  __int64 v11; // rax
  __int128 v12; // xmm0
  unsigned __int64 v14; // r9

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v14 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v14, 0x20uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 32 * v14, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v10 = *((_DWORD *)a1 + 1);
  if ( *(_DWORD *)a1 > v10 >> 1 )
  {
    v10 = 2 * v10 - 1;
  }
  else if ( *((_DWORD *)a1 + 2) <= v10 >> 2 )
  {
    goto LABEL_5;
  }
  v4 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         (__int64)a1,
         v10);
LABEL_5:
  if ( v4 >= 0 )
  {
    v11 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *v5,
            *((unsigned int *)a1 + 1),
            a3);
    if ( *(_DWORD *)v11 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_OWORD *)(v11 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v11 == 2 )
        --*((_DWORD *)a1 + 2);
      *(_QWORD *)(v11 + 8) = *a3;
      v12 = *a4;
      *(_DWORD *)v11 = 1;
      *(_OWORD *)(v11 + 16) = v12;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
