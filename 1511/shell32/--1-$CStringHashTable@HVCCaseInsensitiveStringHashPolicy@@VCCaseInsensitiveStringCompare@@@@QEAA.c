/*
 * XREFs of ??1?$CStringHashTable@HVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ @ 0x1800455E4
 * Callers:
 *     ?dtor$3@?0??_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z@4HA @ 0x1801873F1 (-dtor$3@-0--_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z@4HA.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180046630 (-RemoveAll@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringHashTable<int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(
        __int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+18h]

  v6 = &v5;
  v2 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    while ( v2 < *(_DWORD *)(a1 + 4) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24LL * v2) == 1 )
        CoTaskMemFree(*(LPVOID *)(v3 + 24LL * v2 + 8));
      ++v2;
    }
  }
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  return CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
