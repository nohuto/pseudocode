/*
 * XREFs of ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@Z @ 0x18059D5A8
 * Callers:
 *     ?CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z @ 0x18059DD00 (-CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?CompareKey@CStringCompare@@SAHQEBG0@Z @ 0x18015CAA8 (-CompareKey@CStringCompare@@SAHQEBG0@Z.c)
 */

_UNKNOWN **__fastcall ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable__NVCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z____CSimpleHashTable_PEBG_NVCStringHashPolicy__VCStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemoveIfFreeString__1__DeleteItem___CStringHashTable__NVCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z__Z(
        __int64 a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 i; // rdi
  __int64 v6; // rbp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v6 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v6 + 24 * i) == 1 )
      {
        result = (_UNKNOWN **)CStringCompare::CompareKey(*(const WCHAR **)(v6 + 24 * i + 8), *(const WCHAR **)(a2 + 8));
        if ( (_DWORD)result )
        {
          CoTaskMemFree(*(LPVOID *)(v6 + 24 * i + 8));
          *(_BYTE *)a2 = 1;
          result = *(_UNKNOWN ***)(a1 + 16);
          if ( LODWORD(result[3 * i]) == 1 )
          {
            LODWORD(result[3 * i]) = 2;
            ++*(_DWORD *)(a1 + 8);
            --*(_DWORD *)a1;
          }
        }
      }
    }
  }
  return result;
}
