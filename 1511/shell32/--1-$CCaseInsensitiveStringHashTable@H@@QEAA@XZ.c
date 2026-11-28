/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@H@@QEAA@XZ @ 0x180221D10
 * Callers:
 *     sub_1801873BF @ 0x1801873BF (sub_1801873BF.c)
 *     sub_180187573 @ 0x180187573 (sub_180187573.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180046630 (-RemoveAll@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCaseInsensitiveStringHashTable<int>::~CCaseInsensitiveStringHashTable<int>(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v5; // [rsp+50h] [rbp+18h]

  v5 = &v4;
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
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
