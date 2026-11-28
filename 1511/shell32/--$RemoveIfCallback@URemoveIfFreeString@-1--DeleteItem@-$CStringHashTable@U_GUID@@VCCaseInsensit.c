/*
 * XREFs of ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@Z @ 0x1805AFB70
 * Callers:
 *     ?DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x1805AFDB4 (-DeleteItem@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 * Callees:
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x180567A7C (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 */

_UNKNOWN **__fastcall ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_U_GUID__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QEAAJAEBQEBG_Z____CSimpleHashTable_PEBGU_GUID__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemoveIfFreeString__1__DeleteItem___CStringHashTable_U_GUID__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QEAAJAEBQEBG_Z__Z(
        __int64 a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  unsigned int i; // esi
  __int64 v6; // rbp
  __int64 v7; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v6 = *(_QWORD *)(a1 + 16);
      v7 = 32LL * i;
      if ( *(_DWORD *)(v7 + v6) == 1 )
      {
        result = (_UNKNOWN **)CCaseInsensitiveStringCompare::CompareKey(
                                *(const WCHAR **)(v7 + v6 + 8),
                                *(const WCHAR **)(a2 + 8));
        if ( (_DWORD)result )
        {
          CoTaskMemFree(*(LPVOID *)(v7 + v6 + 8));
          *(_BYTE *)a2 = 1;
          result = *(_UNKNOWN ***)(a1 + 16);
          if ( LODWORD(result[(unsigned __int64)v7 / 8]) == 1 )
          {
            LODWORD(result[(unsigned __int64)v7 / 8]) = 2;
            ++*(_DWORD *)(a1 + 8);
            --*(_DWORD *)a1;
          }
        }
      }
    }
  }
  return result;
}
